#pragma once
#include "MusicDocument.h"
#include <cstdint>
#include <filesystem>
#include <optional>
#include <string>
#include <vector>

namespace finalerev {
// MuseScore style sheets (.mss) carry formatting settings, not a score; SVG
// exports Finale Shape Designer shapes, not score pages.
enum class ExportFormat { MusicXml, Mnx, MuseScoreStyle, ShapeSvg };
enum class ExportParts { Score, ScoreAndLinkedParts, LinkedPartsNamed };

// One request for every format. Options that have no meaning for the chosen
// format are rejected, not ignored.
struct ExportOptions {
    ExportFormat format = ExportFormat::MusicXml;
    ExportParts parts = ExportParts::Score;     // MusicXml, MuseScoreStyle
    std::string partNamePrefix;                 // LinkedPartsNamed only; non-empty
    bool includeTempoTool = false;              // MusicXml, Mnx
    std::optional<int> cueLayer;                // MusicXml, Mnx; Finale layer 1-4
    bool splitInstruments = false;              // Mnx
    std::optional<std::string> mnxSchema;       // Mnx; replaces the bundled validation schema
    std::vector<int> shapeIds;                  // ShapeSvg; empty = every non-blank shape
    bool usePageScale = false;                  // ShapeSvg
};

// Warnings do not stop an export; MNX validation failures arrive as warnings.
enum class ExportStatus { Succeeded, SucceededWithWarnings, NoMatchingContent, Failed };
struct ExportDiagnostic {
    enum class Severity { Info, Warning, Error } severity;
    std::string message;
};
struct ExportOutput {
    std::string fileName; // UTF-8 leaf name with extension, unique within the result
    std::vector<std::uint8_t> data;
};
struct ExportResult {
    ExportStatus status = ExportStatus::Failed;
    std::vector<ExportOutput> outputs; // empty unless the conversion completed
    std::vector<ExportDiagnostic> diagnostics;
};

// Converts the retained source; the document and its source file are unchanged.
ExportResult exportDocument(const MusicDocument& document, const ExportOptions& options);
// Creates every output in an existing directory, never replacing a file. On a
// failure it removes the files this call created and throws a localized
// std::runtime_error. Returns the written paths in output order.
std::vector<std::filesystem::path> writeExport(const ExportResult& result, const std::filesystem::path& directory);
}
