#include "ScoreExport.h"
#include "import/MusxImport.h"
#include "save/DocumentSave.h"
#include "Localization.h"
#include <denigma/formats/musicxml.h>
#include <denigma/formats/mnx.h>
#include <denigma/formats/mss.h>
#include <denigma/formats/svg.h>
#include <algorithm>
#include <fstream>
#include <functional>
#include <limits>
#include <set>
#include <sstream>
#include <stdexcept>

namespace finalerev {
namespace {
namespace fs = std::filesystem;
using Severity = ExportDiagnostic::Severity;
using localization::TextId;
using localization::format;

std::string utf8(const fs::path& path) {
    const auto value = path.u8string();
    return {value.begin(), value.end()};
}
fs::path pathFromUtf8(std::string_view value) {
    return fs::path(std::u8string(value.begin(), value.end()));
}
std::string folded(std::string value) {
    for (char& c : value) if (c >= 'A' && c <= 'Z') c += 'a' - 'A';
    return value;
}
std::string component(std::string value) {
    for (char& c : value) {
        if (static_cast<unsigned char>(c) < 32 || c == 127 ||
            std::string_view("/\\:*?\"<>|").find(c) != std::string_view::npos) c = '_';
    }
    while (!value.empty() && (value.back() == '.' || value.back() == ' ')) value.pop_back();
    if (value.empty()) return "_";
    const auto base = folded(value.substr(0, value.find('.')));
    if (base == "con" || base == "prn" || base == "aux" || base == "nul" ||
        (base.size() == 4 && (base.starts_with("com") || base.starts_with("lpt")) &&
         base[3] >= '1' && base[3] <= '9')) value.insert(0, "_");
    return value;
}
std::string_view formatName(ExportFormat value) {
    switch (value) {
    case ExportFormat::MusicXml: return "MusicXML";
    case ExportFormat::Mnx: return "MNX";
    case ExportFormat::MuseScoreStyle: return "MSS";
    case ExportFormat::ShapeSvg: return "SVG";
    }
    return "?";
}
std::string_view extension(ExportFormat value) {
    switch (value) {
    case ExportFormat::MusicXml: return ".musicxml";
    case ExportFormat::Mnx: return ".mnx";
    case ExportFormat::MuseScoreStyle: return ".mss";
    case ExportFormat::ShapeSvg: return ".svg";
    }
    return {};
}
bool valid(const ExportOptions& o) {
    if (extension(o.format).empty()) return false;
    if (o.parts != ExportParts::Score && o.parts != ExportParts::ScoreAndLinkedParts &&
        o.parts != ExportParts::LinkedPartsNamed) return false;
    const bool hasParts = o.format == ExportFormat::MusicXml || o.format == ExportFormat::MuseScoreStyle;
    const bool hasTempo = o.format == ExportFormat::MusicXml || o.format == ExportFormat::Mnx;
    return (hasParts || o.parts == ExportParts::Score) &&
        ((o.parts == ExportParts::LinkedPartsNamed) == !o.partNamePrefix.empty()) &&
        (hasTempo || (!o.includeTempoTool && !o.cueLayer)) &&
        (!o.cueLayer || (*o.cueLayer >= 1 && *o.cueLayer <= 4)) &&
        (o.format == ExportFormat::Mnx || (!o.splitInstruments && !o.mnxSchema)) &&
        (o.format == ExportFormat::ShapeSvg || (o.shapeIds.empty() && !o.usePageScale)) &&
        std::all_of(o.shapeIds.begin(), o.shapeIds.end(), [](int id) {
            return id > 0 && id <= std::numeric_limits<std::uint16_t>::max();
        });
}

// Converts the snapshot's current music. MUSX/FTMX input goes through the
// archive converters with the current archive (original bytes when unedited)
// so NotationMetadata.xml and embedded graphics are kept; never stale input.
struct Input {
    const MusicDocument& document;
    const DocumentSnapshot& snapshot;
    std::span<const std::uint8_t> archive;
};
template<class Xml, class Archive, class Mus, class Options, class Output>
denigma::ConversionResult convert(const Input& in, const Options& options, Output& output) {
    switch (in.document.sourceKind()) {
    case SourceKind::New:
        return Xml().convert(std::as_bytes(std::span(in.snapshot.currentXml())), output, options);
    case SourceKind::Musx: {
        denigma::BufferRandomAccessReader reader(std::as_bytes(in.archive));
        return Archive().convert(reader, output, options);
    }
    case SourceKind::LegacyMus:
        break;
    }
    return Mus().convert(std::as_bytes(std::span(in.document.originalBytes())), output, options);
}

template<class Options>
void parts(Options& target, const ExportOptions& source) {
    target.allPartsAndScore = source.parts == ExportParts::ScoreAndLinkedParts;
    if (source.parts == ExportParts::LinkedPartsNamed) target.partName = source.partNamePrefix;
}

void nameOutputs(ExportResult& result, const MusicDocument& doc, ExportFormat formatId) {
    const auto stem = component(doc.isNew() ? doc.title() : utf8(doc.sourcePath().stem()));
    const std::string suffix(extension(formatId));
    std::set<std::string> names;
    for (auto& output : result.outputs) {
        std::string suggestion = output.fileName;
        if (formatId == ExportFormat::ShapeSvg && suggestion.ends_with(suffix))
            suggestion.resize(suggestion.size() - suffix.size());
        const std::string base = stem + (suggestion.empty() ? "" : "." + component(suggestion));
        auto candidate = base + suffix;
        for (int index = 2; !names.insert(folded(candidate)).second; ++index)
            candidate = base + "-" + std::to_string(index) + suffix;
        output.fileName = std::move(candidate);
    }
}

// A private fault hook exercises publication/close/rollback failures in the same
// implementation as the production writer; it is not part of the public API.
using WriteHook = std::function<void(std::string_view, const fs::path&, std::ofstream*)>;

bool entryExists(const fs::path& path) {
    std::error_code error;
    const auto status = fs::symlink_status(path, error);
    if (error && error != std::errc::no_such_file_or_directory)
        throw std::runtime_error(format(TextId::ExportWriteFailed, {utf8(path)}));
    return status.type() != fs::file_type::not_found;
}

std::vector<fs::path> write(const ExportResult& result, const fs::path& directory, const WriteHook* hook) {
    if (result.status == ExportStatus::NoMatchingContent && result.outputs.empty()) return {};
    if (result.status != ExportStatus::Succeeded && result.status != ExportStatus::SucceededWithWarnings)
        throw std::runtime_error(format(TextId::ExportWriteFailed, {utf8(directory)}));
    std::error_code error;
    if (!fs::is_directory(directory, error) || error || result.outputs.empty())
        throw std::runtime_error(format(TextId::ExportWriteFailed, {utf8(directory)}));
    std::vector<fs::path> paths;
    std::set<std::string> names;
    for (const auto& output : result.outputs) {
        if (output.fileName.empty() || component(output.fileName) != output.fileName ||
            output.data.empty() || !names.insert(folded(output.fileName)).second)
            throw std::runtime_error(format(TextId::ExportWriteFailed, {output.fileName}));
        auto target = directory / pathFromUtf8(output.fileName);
        if (entryExists(target))
            throw std::runtime_error(format(TextId::ExportDestinationExists, {utf8(target)}));
        paths.push_back(std::move(target));
    }
    std::size_t created = 0;
    try {
        for (std::size_t i = 0; i < paths.size(); ++i) {
            const auto& path = paths[i];
            if (hook) (*hook)("before-create", path, nullptr);
            std::ofstream file(path, std::ios::binary | std::ios::out | std::ios::noreplace);
            if (!file) {
                const auto id = entryExists(path) ? TextId::ExportDestinationExists : TextId::ExportWriteFailed;
                throw std::runtime_error(format(id, {utf8(path)}));
            }
            ++created; // paths is preallocated: track ownership before any fallible write.
            const auto& data = result.outputs[i].data;
            if (data.size() > static_cast<std::size_t>(std::numeric_limits<std::streamsize>::max()))
                throw std::runtime_error(format(TextId::ExportWriteFailed, {utf8(path)}));
            file.write(reinterpret_cast<const char*>(data.data()), static_cast<std::streamsize>(data.size()));
            file.flush();
            file.close();
            if (hook) (*hook)("after-close", path, &file);
            if (!file) throw std::runtime_error(format(TextId::ExportWriteFailed, {utf8(path)}));
        }
    } catch (const std::exception& failure) {
        std::string remaining;
        for (std::size_t i = 0; i < created; ++i) {
            try {
                if (hook) (*hook)("before-remove", paths[i], nullptr);
                std::error_code cleanupError;
                fs::remove(paths[i], cleanupError);
                if (cleanupError) remaining += utf8(paths[i]) + ": " + cleanupError.message() + "\n";
            } catch (const std::exception& cleanupFailure) {
                remaining += utf8(paths[i]) + ": " + cleanupFailure.what() + "\n";
            }
        }
        if (!remaining.empty())
            throw std::runtime_error(std::string(failure.what()) + "\n" +
                format(TextId::ExportCleanupFailed, {remaining}));
        throw;
    }
    return paths;
}
}

ExportResult exportDocument(const MusicDocument& document, const ExportOptions& options) {
    ExportResult result;
    if (!valid(options)) {
        result.diagnostics.push_back({Severity::Error,
            format(TextId::ExportOptionsInvalid, {formatName(options.format)})});
        return result;
    }
    // One consistent revision per call; edits published meanwhile are not mixed in.
    const auto snapshot = document.snapshot();
    std::vector<std::uint8_t> edited;
    if (document.sourceKind() == SourceKind::Musx && snapshot.currentXml() != document.sourceXml()) {
        try {
            edited = integration::currentMusx(document, snapshot);
        } catch (const std::exception& error) {
            result.diagnostics.push_back({Severity::Error, format(TextId::ExportEditedUnsupported, {std::string_view(error.what())})});
            return result;
        }
    }
    const Input input{document, snapshot,
        edited.empty() ? std::span<const std::uint8_t>(document.originalBytes()) : std::span<const std::uint8_t>(edited)};
    std::lock_guard lock(integration::musxLogMutex());
    try {
        denigma::CommonOptions common;
        common.sourceName = document.title();
        // At this pin, logMessage sends every result diagnostic to this callback.
        // Collect only here so warnings/errors are not duplicated.
        common.logCallback = [&](denigma::MessageSeverity severity, std::string_view message) {
            if (severity == denigma::MessageSeverity::Verbose) return;
            const auto level = severity == denigma::MessageSeverity::Error ? Severity::Error :
                severity == denigma::MessageSeverity::Warning ? Severity::Warning : Severity::Info;
            result.diagnostics.push_back({level, std::string(message)});
        };
        denigma::MultiOutputCallback collect = [&](std::string_view name, std::span<const std::byte> bytes) {
            ExportOutput output{std::string(name), {}};
            output.data.resize(bytes.size());
            std::transform(bytes.begin(), bytes.end(), output.data.begin(),
                [](std::byte value) { return std::to_integer<std::uint8_t>(value); });
            result.outputs.push_back(std::move(output));
        };
        denigma::ConversionResult converted;
        switch (options.format) {
        case ExportFormat::MusicXml: {
            using namespace denigma::formats::musicxml;
            Options mapped;
            mapped.common = common;
            parts(mapped, options);
            mapped.includeTempoTool = options.includeTempoTool;
            mapped.cueLayer = options.cueLayer;
            converted = convert<EnigmaXmlToMusicXmlMultiOutputConverter, MusxToMusicXmlMultiOutputConverter, MusToMusicXmlMultiOutputConverter>(input, mapped, collect);
            break;
        }
        case ExportFormat::Mnx: {
            using namespace denigma::formats::mnx;
            Options mapped;
            mapped.common = common;
            mapped.includeTempoTool = options.includeTempoTool;
            mapped.cueLayer = options.cueLayer;
            mapped.splitInstruments = options.splitInstruments;
            mapped.schema = options.mnxSchema;
            std::ostringstream output;
            converted = convert<EnigmaXmlToMnxJsonConverter, MusxToMnxJsonConverter, MusToMnxJsonConverter>(input, mapped, output);
            const auto text = output.str();
            if (!converted.hasError()) collect({}, std::as_bytes(std::span(text)));
            break;
        }
        case ExportFormat::MuseScoreStyle: {
            using namespace denigma::formats::mss;
            Options mapped;
            mapped.common = common;
            parts(mapped, options);
            converted = convert<EnigmaXmlToMssXmlMultiOutputConverter, MusxToMssXmlMultiOutputConverter, MusToMssXmlMultiOutputConverter>(input, mapped, collect);
            break;
        }
        case ExportFormat::ShapeSvg: {
            using namespace denigma::formats::svg;
            Options mapped;
            mapped.common = common;
            mapped.shapeDefs = options.shapeIds;
            mapped.usePageScale = options.usePageScale;
            converted = convert<EnigmaXmlToSvgConverter, MusxToSvgConverter, MusToSvgConverter>(input, mapped, collect);
            break;
        }
        }
        if (converted.hasError()) {
            result.outputs.clear();
            return result;
        }
        if (std::any_of(result.outputs.begin(), result.outputs.end(), [](const auto& o) { return o.data.empty(); }))
            throw std::runtime_error(std::string(localization::text(TextId::ExportEmptyOutput)));
        nameOutputs(result, document, options.format);
        result.status = result.outputs.empty() ? ExportStatus::NoMatchingContent :
            std::any_of(result.diagnostics.begin(), result.diagnostics.end(), [](const auto& d) {
                return d.severity == Severity::Warning;
            }) ? ExportStatus::SucceededWithWarnings : ExportStatus::Succeeded;
    } catch (const std::exception& error) {
        result.outputs.clear();
        result.status = ExportStatus::Failed;
        result.diagnostics.push_back({Severity::Error, error.what()});
    }
    return result;
}

std::vector<std::filesystem::path> writeExport(const ExportResult& result, const std::filesystem::path& directory) {
    return write(result, directory, nullptr);
}

#ifdef FINALEREV_EXPORT_TESTING
namespace integration {
std::vector<std::filesystem::path> writeExportForTest(const ExportResult& result,
    const std::filesystem::path& directory, const WriteHook& hook) {
    return write(result, directory, &hook);
}
}
#endif
}
