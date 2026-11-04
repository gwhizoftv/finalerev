#pragma once
#include "DisplayList.h"
#include <expected>
#include <string>
#include <vector>

namespace finalerev::layout {
// Portable print planning over an immutable Stage 5A DisplayList.
// Units: layout geometry is physical EVPU (288/inch); paper values and
// placements are typographic points (72/inch). 4 EVPU == 1 point.
inline constexpr double kEvpuPerPoint = 4.0;
inline double evpuToPoints(double evpu) { return evpu / kEvpuPerPoint; }
inline double pointsToEvpu(double points) { return points * kEvpuPerPoint; }

enum class PrintScalePolicy { FitToPrintableArea, ActualSize };

struct PrintMargins { double left{}, top{}, right{}, bottom{}; };
struct PrintPaper {
    double widthPoints{612}, heightPoints{792}; // US Letter by default.
    // Hardware imageable rectangle in points, top-left origin, within the sheet.
    Rect imageablePoints{0, 0, 612, 792};
};
struct PrintSettings {
    PrintPaper paper;
    PrintMargins marginsPoints{};
    PrintScalePolicy policy{PrintScalePolicy::FitToPrintableArea};
    std::size_t firstPage{1}, lastPage{}; // 1-based inclusive; lastPage 0 = all pages.
};
enum class PrintErrorCode { InvalidPaper, InvalidRange, TooLarge, Unsupported, NoPages };
struct PrintError {
    PrintErrorCode code{PrintErrorCode::Unsupported};
    localization::TextId text{localization::TextId::PrintUnsupported};
    std::string detail;
    std::string message() const { return std::string(localization::text(text)); }
};
struct PrintPagePlacement {
    std::size_t sourcePage{};
    Rect paperPoints{}, usablePoints{}, inkPoints{};
    double pointsPerEvpu{0.25};
    Point offsetPoints{}; // Transformed score-page origin on the sheet.
};
struct PrintPlan {
    std::vector<PrintPagePlacement> pages;
    std::vector<LayoutDiagnostic> warnings; // Allowed, explained notices only.
};
// Rejects failed/cancelled or unsupported output and invalid physical
// settings; never returns a successful empty plan.
std::expected<PrintPlan, PrintError> planPrint(const DisplayList& list, const PrintSettings& settings);
// True only for documented normalization notices that may print after the
// caller surfaces them; every other diagnostic blocks output.
bool isAllowedPrintDiagnostic(const LayoutDiagnostic& diagnostic);
}
