#pragma once
#include "MusicDocument.h"
#include <optional>

namespace finalerev {
enum class ExportFormat { MusicXml, Mnx, MuseScoreStyle, ShapeSvg };
enum class ExportParts { Score, ScoreAndLinkedParts, LinkedPartsNamed };
struct ExportOptions {
    ExportFormat format = ExportFormat::MusicXml;
    ExportParts parts = ExportParts::Score; // MusicXML and MSS only.
    std::string partNamePrefix; // Nonempty, only for LinkedPartsNamed.
    bool includeTempoTool = false; // MusicXML and MNX.
    std::optional<int> cueLayer; // MusicXML and MNX, 1–4.
    bool splitInstruments = false; // MNX only.
    std::optional<std::string> mnxSchema; // MNX only; contents, not a path.
    std::vector<int> shapeIds; // SVG only, 1–65535; empty selects all shapes.
    bool usePageScale = false; // SVG only.
};
enum class ExportStatus { Succeeded, SucceededWithWarnings, NoMatchingContent, Failed };
struct ExportDiagnostic {
    enum class Severity { Info, Warning, Error } severity;
    std::string message;
};
struct ExportOutput {
    std::string fileName; // UTF-8 leaf name, including extension.
    std::vector<std::uint8_t> data;
};
struct ExportResult {
    ExportStatus status = ExportStatus::Failed;
    std::vector<ExportOutput> outputs;
    std::vector<ExportDiagnostic> diagnostics;
};

// Converts one consistent snapshot of the document's current music without
// changing the session or accessing its source file: unedited MUSX/FTMX use the
// original archive, edited ones the verified current archive, New its current
// XML, legacy MUS its original bytes. An edited state that cannot be built fails
// with no outputs; stale input is never exported. Success is not a guarantee of
// fidelity or validation: inspect diagnostics.
ExportResult exportDocument(const MusicDocument& document, const ExportOptions& options = {});
// Publishes into an existing directory using exclusive creation; never replaces
// existing entries. Checks flush/close before returning paths in output order.
// On failure, rolls back only this call's files and throws a localized runtime_error
// that identifies any residual paths when cleanup fails. Not crash-atomic.
std::vector<std::filesystem::path> writeExport(const ExportResult& result,
    const std::filesystem::path& directory);
}
