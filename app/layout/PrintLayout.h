#pragma once
#include "DisplayList.h"
#include <expected>

namespace finalerev::layout {
enum class PrintScale { Fit, Actual };
struct PrintMargins { double top{}, right{}, bottom{}, left{}; };
struct PrintSettings {
    // All sheet dimensions are points (72/inch); DisplayList stays EVPU (288/inch).
    double width{612}, height{792};
    Rect imageable{0,0,612,792};
    PrintMargins margins;
    PrintScale scale{PrintScale::Fit};
    std::optional<std::pair<std::size_t,std::size_t>> range; // One-based, inclusive.
};
struct PrintPlacement {
    std::size_t sourcePage{};
    Rect sheet, clip;
    double pointsPerEvpu{};
    Point translation;
};
struct PrintPlan { std::vector<PrintPlacement> pages; std::vector<LayoutDiagnostic> warnings; };
struct PrintError { localization::TextId code; std::string detail; };
using PrintResult = std::expected<PrintPlan,PrintError>;
PrintResult planPrint(const DisplayList&, const PrintSettings&);
}
