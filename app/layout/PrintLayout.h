#pragma once
#include "DisplayList.h"
#include <array>
#include <expected>

// Physical output placement of an existing immutable DisplayList. This never
// projects, engraves or repaginates music: each logical page is placed whole on
// one sheet. Source geometry is EVPU (4 per point); sheet values are points
// with a top-left origin. No platform types cross this boundary.
namespace finalerev::layout {
enum class PrintScaling { Fit, ActualSize };
struct PrintSheet {
    double width{612}, height{792};          // oriented paper, points
    Rect imageable{0,0,612,792};             // hardware printable area, points
    double left{}, top{}, right{}, bottom{}; // user output margins, points
    PrintScaling scaling{PrintScaling::Fit};
};
// One-based inclusive page numbers; {0,0} selects every page.
struct PrintRange { std::size_t first{}, last{}; };
struct PrintPlacement {
    std::size_t page{};       // index into DisplayList::pages
    double pointsPerEvpu{};   // uniform; 0.25 is actual size
    Point origin;             // logical page origin on the sheet, points
};
struct PrintPlan {
    Rect usable;              // sheet ∩ imageable ∩ user margins, points
    std::vector<PrintPlacement> pages;
    double minimumScale{1};   // smallest pointsPerEvpu*4 over the plan
};
struct PrintError {
    localization::TextId code{localization::TextId::PrintSettingsInvalid};
    std::array<std::int64_t,3> values{};
    std::string detail;
    std::string message() const;
};
template<class T> using PrintResult = std::expected<T,PrintError>;
// Output eligibility of a finished layout. Rejects failed or cancelled layout,
// empty or inconsistent pages, missing glyphs, diagnostic markers, ink outside
// its page and every diagnostic except documented font normalization and
// supported reflow. Returns those allowed notices, which require
// acknowledgement before output.
PrintResult<std::vector<LayoutDiagnostic>> printableNotices(const DisplayList&);
// Zero-based page indices selected by a range over `count` pages.
PrintResult<std::vector<std::size_t>> printPages(std::size_t count, PrintRange);
PrintResult<PrintPlan> planPrint(const DisplayList&, const PrintSheet&, PrintRange = {});
}
