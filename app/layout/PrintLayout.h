#pragma once
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <vector>
#include "DisplayList.h"

namespace finalerev::layout {

inline constexpr double kEvpuPerInch = 288.0;
inline constexpr double kPointsPerInch = 72.0;
inline constexpr double kEvpuPerPoint = 4.0;
inline constexpr double kPointsPerEvpu = 1.0 / kEvpuPerPoint;

constexpr double evpuToPoints(double evpu) noexcept { return evpu * kPointsPerEvpu; }
constexpr double pointsToEvpu(double points) noexcept { return points * kEvpuPerPoint; }

enum class PrintScalePolicy {
    FitToPrintableArea,
    ActualSize
};

enum class PrintErrorCode {
    InvalidLayout,
    EmptyPages,
    InvalidPaper,
    InvalidMargins,
    InvalidRange,
    ActualSizeClips,
    UnsupportedContent
};

struct PrintError {
    PrintErrorCode code{PrintErrorCode::InvalidLayout};
    localization::TextId textId{localization::TextId::PrintInvalidLayout};
    std::string messageText;
    std::string detail;
    const std::string& message() const noexcept { return messageText; }
};

template<class T>
using PrintResult = std::expected<T, PrintError>;

struct PrintMarginsPoints {
    double top{};
    double bottom{};
    double left{};
    double right{};
    bool operator==(const PrintMarginsPoints&) const = default;
};

struct PrintPageRange {
    std::size_t firstPage{1};
    std::size_t lastPage{1};
    bool operator==(const PrintPageRange&) const = default;
};

struct PrintSettings {
    double paperWidthPoints{612.0};
    double paperHeightPoints{792.0};
    Rect imageablePoints{0.0, 0.0, 612.0, 792.0};
    PrintMarginsPoints marginsPoints{};
    PrintScalePolicy scalePolicy{PrintScalePolicy::FitToPrintableArea};
    std::optional<PrintPageRange> pageRange{};
};

struct PrintPagePlacement {
    std::size_t sourcePage{};
    int pageNumber{1};
    Rect sheetPoints{};
    Rect usablePoints{};
    Rect clipPoints{};
    Rect placedPagePoints{};
    Rect placedInkPoints{};
    double pointsPerEvpu{kPointsPerEvpu};
    double scaleFactor{1.0};
    Point translationPoints{};
};

struct PrintPlan {
    LayoutKey key;
    std::vector<PrintPagePlacement> pages;
    std::vector<LayoutDiagnostic> warnings;
    double minScaleFactor{1.0};
    double maxScaleFactor{1.0};
};

bool isAllowedPrintDiagnostic(localization::TextId code) noexcept;

// Converts AppKit lower-left imageablePageBounds (points) into top-left sheet
// coordinates and clamps to the physical sheet rectangle.
Rect topLeftImageableFromAppKit(double paperWidthPoints, double paperHeightPoints,
    Rect lowerLeftImageablePoints) noexcept;

PrintResult<std::vector<LayoutDiagnostic>> preflightDisplayList(const DisplayList& list);

PrintResult<std::vector<std::size_t>> resolvePageRange(std::size_t pageCount,
    std::optional<PrintPageRange> range = std::nullopt);

PrintResult<PrintPlan> planPrint(const DisplayList& list, const PrintSettings& settings = {});

}
