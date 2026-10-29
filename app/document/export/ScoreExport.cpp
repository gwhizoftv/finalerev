#include "ScoreExport.h"
#include "import/MusxImport.h"
#include "Localization.h"
#include <denigma/formats/mnx.h>
#include <denigma/formats/mss.h>
#include <denigma/formats/musicxml.h>
#include <denigma/formats/svg.h>
#include <algorithm>
#include <fstream>
#include <set>
#include <sstream>
#include <stdexcept>

namespace finalerev {
namespace {
namespace fs = std::filesystem;
namespace musicxml = denigma::formats::musicxml;
namespace mnx = denigma::formats::mnx;
namespace mss = denigma::formats::mss;
namespace svg = denigma::formats::svg;
using localization::TextId;
using Severity = ExportDiagnostic::Severity;

struct Generated {
    std::string suggestedName;
    std::vector<std::uint8_t> data;
};

std::string_view formatName(ExportFormat format) {
    switch (format) {
    case ExportFormat::MusicXml: return "MusicXML";
    case ExportFormat::Mnx: return "MNX";
    case ExportFormat::MuseScoreStyle: return "MuseScore style";
    case ExportFormat::ShapeSvg: break;
    }
    return "SVG";
}

std::string_view extension(ExportFormat format) {
    switch (format) {
    case ExportFormat::MusicXml: return ".musicxml";
    case ExportFormat::Mnx: return ".mnx";
    case ExportFormat::MuseScoreStyle: return ".mss";
    case ExportFormat::ShapeSvg: break;
    }
    return ".svg";
}

bool valid(const ExportOptions& options) {
    const auto format = options.format;
    const bool hasParts = format == ExportFormat::MusicXml || format == ExportFormat::MuseScoreStyle;
    const bool timed = format == ExportFormat::MusicXml || format == ExportFormat::Mnx;
    if (!hasParts && options.parts != ExportParts::Score) return false;
    if ((options.parts == ExportParts::LinkedPartsNamed) == options.partNamePrefix.empty()) return false;
    if (!timed && (options.includeTempoTool || options.cueLayer)) return false;
    if (options.cueLayer && (*options.cueLayer < 1 || *options.cueLayer > 4)) return false;
    if (format != ExportFormat::Mnx && (options.splitInstruments || options.mnxSchema)) return false;
    if (format != ExportFormat::ShapeSvg && (!options.shapeIds.empty() || options.usePageScale)) return false;
    // Shape identifiers are 16-bit Finale cmpers; Denigma would truncate larger values.
    return std::all_of(options.shapeIds.begin(), options.shapeIds.end(), [](int id) { return id > 0 && id <= 0xFFFF; });
}

template <typename Options>
Options commonOptions(const MusicDocument& document, std::vector<ExportDiagnostic>& diagnostics) {
    Options options;
    options.common.sourceName = document.title();
    // Denigma's logMessage reports every message here before it adds warnings
    // and errors to the result, so this callback is the only diagnostic source.
    options.common.logCallback = [&diagnostics](denigma::MessageSeverity severity, std::string_view message) {
        switch (severity) {
        case denigma::MessageSeverity::Info: diagnostics.push_back({Severity::Info, std::string(message)}); break;
        case denigma::MessageSeverity::Warning: diagnostics.push_back({Severity::Warning, std::string(message)}); break;
        case denigma::MessageSeverity::Error: diagnostics.push_back({Severity::Error, std::string(message)}); break;
        case denigma::MessageSeverity::Verbose: break;
        }
    };
    return options;
}

template <typename Options>
void selectParts(Options& converter, const ExportOptions& options) {
    converter.allPartsAndScore = options.parts == ExportParts::ScoreAndLinkedParts;
    if (options.parts == ExportParts::LinkedPartsNamed) converter.partName = options.partNamePrefix;
}

// New documents convert their generated EnigmaXML. The importer retains XML
// only for MUSX/FTMX, whose archive also supplies NotationMetadata.xml and
// embedded graphics; legacy MUS has no retained XML and converts its bytes.
template <typename XmlConverter, typename ArchiveConverter, typename MusConverter, typename Output, typename Options>
denigma::ConversionResult convert(const MusicDocument& document, Output& output, const Options& options) {
    if (document.isNew())
        return XmlConverter().convert(std::as_bytes(std::span(document.sourceXml())), output, options);
    const auto bytes = std::as_bytes(std::span(document.originalBytes()));
    if (document.sourceXml().empty()) return MusConverter().convert(bytes, output, options);
    const denigma::BufferRandomAccessReader reader(bytes);
    return ArchiveConverter().convert(reader, output, options);
}

denigma::ConversionResult generate(const MusicDocument& document, const ExportOptions& options,
    std::vector<ExportDiagnostic>& diagnostics, std::vector<Generated>& generated) {
    const denigma::MultiOutputCallback collect = [&generated](std::string_view name, std::span<const std::byte> data) {
        const auto* bytes = reinterpret_cast<const std::uint8_t*>(data.data());
        generated.push_back({std::string(name), {bytes, bytes + data.size()}});
    };
    switch (options.format) {
    case ExportFormat::MusicXml: {
        auto converter = commonOptions<musicxml::Options>(document, diagnostics);
        converter.includeTempoTool = options.includeTempoTool;
        converter.cueLayer = options.cueLayer;
        selectParts(converter, options);
        return convert<musicxml::EnigmaXmlToMusicXmlMultiOutputConverter, musicxml::MusxToMusicXmlMultiOutputConverter,
            musicxml::MusToMusicXmlMultiOutputConverter>(document, collect, converter);
    }
    case ExportFormat::Mnx: {
        auto converter = commonOptions<mnx::Options>(document, diagnostics);
        converter.includeTempoTool = options.includeTempoTool;
        converter.cueLayer = options.cueLayer;
        converter.splitInstruments = options.splitInstruments;
        converter.schema = options.mnxSchema;
        std::ostringstream stream;
        auto result = convert<mnx::EnigmaXmlToMnxJsonConverter, mnx::MusxToMnxJsonConverter, mnx::MusToMnxJsonConverter>(
            document, stream, converter);
        const auto text = stream.str();
        generated.push_back({{}, {text.begin(), text.end()}});
        return result;
    }
    case ExportFormat::MuseScoreStyle: {
        auto converter = commonOptions<mss::Options>(document, diagnostics);
        selectParts(converter, options);
        return convert<mss::EnigmaXmlToMssXmlMultiOutputConverter, mss::MusxToMssXmlMultiOutputConverter,
            mss::MusToMssXmlMultiOutputConverter>(document, collect, converter);
    }
    case ExportFormat::ShapeSvg: break;
    }
    auto converter = commonOptions<svg::Options>(document, diagnostics);
    converter.shapeDefs = options.shapeIds;
    converter.usePageScale = options.usePageScale;
    return convert<svg::EnigmaXmlToSvgConverter, svg::MusxToSvgConverter, svg::MusToSvgConverter>(document, collect, converter);
}

std::string utf8(const fs::path& path) {
    const auto text = path.u8string();
    return {text.begin(), text.end()};
}

// Keeps the name a single portable leaf: separators, characters Windows
// forbids and control characters become '_'; UTF-8 sequences are kept whole.
std::string sanitize(std::string_view name) {
    std::string result;
    for (const char c : name) {
        const auto byte = static_cast<unsigned char>(c);
        const bool forbidden = byte < 0x20 || byte == 0x7F || std::string_view(R"(/\:*?"<>|)").find(c) != std::string_view::npos;
        result += forbidden ? '_' : c;
    }
    while (!result.empty() && (result.back() == '.' || result.back() == ' ')) result.pop_back();
    return result;
}

std::string fold(std::string name) {
    for (auto& c : name)
        if (c >= 'A' && c <= 'Z') c = static_cast<char>(c - 'A' + 'a');
    return name;
}

// Denigma names a score "", a linked part by its name and a shape
// "shape-N.svg"; prefix them with the document's stem as its CLI does.
std::vector<ExportOutput> name(const MusicDocument& document, ExportFormat format, std::vector<Generated> generated) {
    auto stem = sanitize(document.isNew() ? document.title() : utf8(document.sourcePath().stem()));
    if (stem.empty()) stem = sanitize(document.title());
    if (stem.empty()) stem = std::string(localization::text(TextId::UntitledTitle));
    const std::string ext(extension(format));
    std::vector<ExportOutput> outputs;
    std::set<std::string> used;
    for (auto& item : generated) {
        const auto suffix = sanitize(item.suggestedName);
        std::string base = stem;
        if (format == ExportFormat::ShapeSvg && suffix.ends_with(ext)) base += "." + suffix.substr(0, suffix.size() - ext.size());
        else if (!suffix.empty()) base += "." + suffix;
        // APFS and NTFS compare names case-insensitively by default.
        auto fileName = base + ext;
        for (int n = 2; !used.insert(fold(fileName)).second; ++n) fileName = base + "-" + std::to_string(n) + ext;
        outputs.push_back({std::move(fileName), std::move(item.data)});
    }
    return outputs;
}

std::runtime_error writeError(TextId id, std::string_view argument) {
    return std::runtime_error(localization::format(id, {argument}));
}
}

ExportResult exportDocument(const MusicDocument& document, const ExportOptions& options) {
    ExportResult result;
    if (!valid(options)) {
        result.diagnostics.push_back({Severity::Error, localization::format(TextId::ExportOptionsInvalid, {formatName(options.format)})});
        return result;
    }
    std::vector<Generated> generated;
    bool failed = false;
    {
        std::lock_guard lock(integration::musxLogMutex());
        try {
            failed = generate(document, options, result.diagnostics, generated).hasError();
        } catch (const std::exception& error) {
            result.diagnostics.push_back({Severity::Error, error.what()});
            failed = true;
        }
    }
    // A failed conversion may have emitted partial or empty buffers; present none.
    if (failed) return result;
    result.outputs = name(document, options.format, std::move(generated));
    const bool warned = std::any_of(result.diagnostics.begin(), result.diagnostics.end(),
        [](const auto& diagnostic) { return diagnostic.severity == Severity::Warning; });
    result.status = result.outputs.empty() ? ExportStatus::NoMatchingContent
        : warned ? ExportStatus::SucceededWithWarnings : ExportStatus::Succeeded;
    return result;
}

std::vector<fs::path> writeExport(const ExportResult& result, const fs::path& directory) {
    if (result.outputs.empty()) return {};
    std::error_code error;
    if (!fs::is_directory(directory, error)) throw writeError(TextId::ExportWriteFailed, utf8(directory));
    std::vector<fs::path> targets;
    for (const auto& output : result.outputs) {
        targets.push_back(directory / fs::path(std::u8string(output.fileName.begin(), output.fileName.end())));
        // symlink_status also reports a dangling link, which must not be followed.
        if (fs::exists(fs::symlink_status(targets.back(), error)))
            throw writeError(TextId::ExportDestinationExists, output.fileName);
    }
    std::vector<fs::path> written;
    const auto rollback = [&](TextId id, std::string_view name) {
        std::string remaining;
        for (const auto& path : written) {
            if (!fs::remove(path, error) && fs::exists(fs::symlink_status(path, error)))
                remaining += (remaining.empty() ? "" : "\n") + utf8(path);
        }
        if (remaining.empty()) return writeError(id, name);
        return std::runtime_error(localization::format(TextId::ExportCleanupFailed, {name, remaining}));
    };
    for (std::size_t i = 0; i < targets.size(); ++i) {
        const auto& output = result.outputs[i];
        // Exclusive creation: a file that appeared since the check is never replaced.
        std::ofstream file(targets[i], std::ios::binary | std::ios::noreplace);
        if (!file) {
            const bool exists = fs::exists(fs::symlink_status(targets[i], error));
            throw rollback(exists ? TextId::ExportDestinationExists : TextId::ExportWriteFailed, output.fileName);
        }
        written.push_back(targets[i]);
        file.write(reinterpret_cast<const char*>(output.data.data()), static_cast<std::streamsize>(output.data.size()));
        // close() flushes; a buffered write error surfaces only here.
        file.close();
        if (!file) throw rollback(TextId::ExportWriteFailed, output.fileName);
    }
    return written;
}
}
