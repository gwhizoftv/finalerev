#include "PrintLayout.h"
#include <algorithm>
#include <cmath>

namespace finalerev::layout {
using localization::TextId;
namespace {
bool finite(Rect r) { return r.valid(); }
Rect intersected(Rect a, Rect b) {
    double x = std::max(a.x, b.x), y = std::max(a.y, b.y);
    return {x, y, std::max(0.0, std::min(a.right(), b.right()) - x),
        std::max(0.0, std::min(a.bottom(), b.bottom()) - y)};
}
PrintError error(PrintErrorCode code, TextId text, std::string detail = {}) {
    return {code, text, std::move(detail)};
}
}

bool isAllowedPrintDiagnostic(const LayoutDiagnostic& diagnostic) {
    return diagnostic.code == TextId::LayoutFontSubstitution ||
        diagnostic.code == TextId::LayoutTextFontSubstitution ||
        diagnostic.code == TextId::LayoutReflow;
}

std::expected<PrintPlan, PrintError> planPrint(const DisplayList& list, const PrintSettings& settings) {
    const auto& paper = settings.paper;
    if (!std::isfinite(paper.widthPoints) || !std::isfinite(paper.heightPoints) ||
        paper.widthPoints <= 0 || paper.heightPoints <= 0 || !finite(paper.imageablePoints))
        return std::unexpected(error(PrintErrorCode::InvalidPaper, TextId::PrintInvalidPaper));
    const auto& m = settings.marginsPoints;
    if (!std::isfinite(m.left + m.top + m.right + m.bottom) ||
        std::min({m.left, m.top, m.right, m.bottom}) < 0)
        return std::unexpected(error(PrintErrorCode::InvalidPaper, TextId::PrintInvalidPaper));
    Rect sheet{0, 0, paper.widthPoints, paper.heightPoints};
    Rect usable = intersected(intersected(sheet, paper.imageablePoints),
        {m.left, m.top, std::max(0.0, paper.widthPoints - m.left - m.right),
            std::max(0.0, paper.heightPoints - m.top - m.bottom)});
    if (usable.width <= 0 || usable.height <= 0)
        return std::unexpected(error(PrintErrorCode::InvalidPaper, TextId::PrintInvalidPaper));
    if (list.outcome == Outcome::Failed || list.outcome == Outcome::Cancelled)
        return std::unexpected(error(PrintErrorCode::Unsupported, TextId::PrintUnsupported, "layout outcome"));
    if (list.pages.empty())
        return std::unexpected(error(PrintErrorCode::NoPages, TextId::PrintNoPages));
    std::size_t first = settings.firstPage, last = settings.lastPage ? settings.lastPage : list.pages.size();
    if (first < 1 || last < first || last > list.pages.size())
        return std::unexpected(error(PrintErrorCode::InvalidRange, TextId::PrintInvalidRange,
            std::to_string(first) + "-" + std::to_string(last) + "/" + std::to_string(list.pages.size())));
    PrintPlan plan;
    for (const auto& diagnostic : list.diagnostics) {
        if (isAllowedPrintDiagnostic(diagnostic)) { plan.warnings.push_back(diagnostic); continue; }
        return std::unexpected(error(PrintErrorCode::Unsupported, TextId::PrintUnsupported, diagnostic.message()));
    }
    // No diagnostic markers, zero glyphs, or ink outside its page may print.
    for (const auto& primitive : list.primitives) {
        if (primitive.source.kind == SourceKind::Diagnostic || !primitive.ink.valid() ||
            primitive.page >= list.pages.size())
            return std::unexpected(error(PrintErrorCode::Unsupported, TextId::PrintUnsupported, "diagnostic marker"));
        const auto& bounds = list.pages[primitive.page].bounds;
        Rect pageArea{bounds.x - 1, bounds.y - 1, bounds.width + 2, bounds.height + 2};
        if (!pageArea.contains({primitive.ink.x, primitive.ink.y}) ||
            !pageArea.contains({primitive.ink.right(), primitive.ink.bottom()}))
            return std::unexpected(error(PrintErrorCode::Unsupported, TextId::PrintUnsupported, "ink outside page"));
        bool zeroGlyph = false;
        if (const auto* glyph = std::get_if<MusicGlyph>(&primitive.drawing)) zeroGlyph = glyph->glyph == 0;
        if (const auto* text = std::get_if<Text>(&primitive.drawing))
            for (const auto& run : text->shaped.runs)
                for (const auto& shaped : run.glyphs) zeroGlyph = zeroGlyph || shaped.glyph == 0;
        if (zeroGlyph)
            return std::unexpected(error(PrintErrorCode::Unsupported, TextId::PrintUnsupported, "missing glyph"));
    }
    for (std::size_t index = first - 1; index < last; ++index) {
        const auto& page = list.pages[index];
        if (!page.bounds.valid() || page.bounds.width <= 0 || page.bounds.height <= 0 ||
            page.first + page.count > list.primitives.size())
            return std::unexpected(error(PrintErrorCode::Unsupported, TextId::PrintUnsupported, "page slice"));
        double pageWidth = evpuToPoints(page.bounds.width), pageHeight = evpuToPoints(page.bounds.height);
        double scale = settings.policy == PrintScalePolicy::ActualSize ? 1.0
            : std::min(1.0, std::min(usable.width / pageWidth, usable.height / pageHeight));
        PrintPagePlacement placement;
        placement.sourcePage = index;
        placement.paperPoints = sheet;
        placement.usablePoints = usable;
        placement.pointsPerEvpu = scale / kEvpuPerPoint;
        placement.offsetPoints = {
            usable.x + (usable.width - page.bounds.width * placement.pointsPerEvpu) / 2 - page.bounds.x * placement.pointsPerEvpu,
            usable.y + (usable.height - page.bounds.height * placement.pointsPerEvpu) / 2 - page.bounds.y * placement.pointsPerEvpu};
        bool hasInk = false;
        Rect ink{};
        for (std::size_t i = page.first; i < page.first + page.count; ++i) {
            const auto& primitive = list.primitives[i];
            Rect placed{placement.offsetPoints.x + primitive.ink.x * placement.pointsPerEvpu,
                placement.offsetPoints.y + primitive.ink.y * placement.pointsPerEvpu,
                primitive.ink.width * placement.pointsPerEvpu, primitive.ink.height * placement.pointsPerEvpu};
            ink = hasInk ? united(ink, placed) : placed;
            hasInk = true;
        }
        placement.inkPoints = ink;
        if (settings.policy == PrintScalePolicy::ActualSize && hasInk) {
            Rect allowed{usable.x - 1e-6, usable.y - 1e-6, usable.width + 2e-6, usable.height + 2e-6};
            if (!allowed.contains({ink.x, ink.y}) || !allowed.contains({ink.right(), ink.bottom()}))
                return std::unexpected(error(PrintErrorCode::TooLarge, TextId::PrintTooLarge,
                    "page " + std::to_string(index + 1)));
        }
        plan.pages.push_back(placement);
    }
    if (plan.pages.empty())
        return std::unexpected(error(PrintErrorCode::NoPages, TextId::PrintNoPages));
    return plan;
}
}
