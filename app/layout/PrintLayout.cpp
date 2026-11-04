#include "PrintLayout.h"
#include <algorithm>
#include <cmath>
#include <cstdint>

namespace finalerev::layout {
namespace {
using localization::TextId;

constexpr double kGeometryEpsilon = 1e-4;
constexpr std::size_t kMaxPrintPages = 1000;
constexpr std::size_t kMaxPrintPrimitives = 2000000;

PrintError makeError(PrintErrorCode code, TextId textId, std::string detail = {},
    std::initializer_list<localization::Argument> args = {}) {
    std::string msg = args.size() ? localization::format(textId, args)
                                  : std::string(localization::text(textId));
    return PrintError{code, textId, std::move(msg), std::move(detail)};
}

Rect intersectRects(Rect a, Rect b) noexcept {
    const double left = std::max(a.x, b.x);
    const double top = std::max(a.y, b.y);
    const double right = std::min(a.right(), b.right());
    const double bottom = std::min(a.bottom(), b.bottom());
    if (!(right > left && bottom > top)) return Rect{left, top, 0.0, 0.0};
    return Rect{left, top, right - left, bottom - top};
}

bool rectContains(Rect outer, Rect inner, double tolerance = kGeometryEpsilon) noexcept {
    if (!outer.valid() || !inner.valid()) return false;
    return inner.x >= outer.x - tolerance &&
           inner.y >= outer.y - tolerance &&
           inner.right() <= outer.right() + tolerance &&
           inner.bottom() <= outer.bottom() + tolerance;
}
}

bool isAllowedPrintDiagnostic(localization::TextId code) noexcept {
    using localization::TextId;
    return code == TextId::LayoutFontSubstitution ||
           code == TextId::LayoutTextFontSubstitution ||
           code == TextId::LayoutReflow;
}

Rect topLeftImageableFromAppKit(double paperWidthPoints, double paperHeightPoints,
    Rect lowerLeftImageablePoints) noexcept {
    if (!(std::isfinite(paperWidthPoints) && std::isfinite(paperHeightPoints) &&
          paperWidthPoints > 0.0 && paperHeightPoints > 0.0 &&
          lowerLeftImageablePoints.valid() &&
          lowerLeftImageablePoints.width > 0.0 && lowerLeftImageablePoints.height > 0.0)) {
        return Rect{0.0, 0.0, 0.0, 0.0};
    }
    const double top = paperHeightPoints - (lowerLeftImageablePoints.y + lowerLeftImageablePoints.height);
    const Rect converted{lowerLeftImageablePoints.x, top,
        lowerLeftImageablePoints.width, lowerLeftImageablePoints.height};
    return intersectRects(Rect{0.0, 0.0, paperWidthPoints, paperHeightPoints}, converted);
}

PrintResult<std::vector<LayoutDiagnostic>> preflightDisplayList(const DisplayList& list) {
    using localization::TextId;
    if (list.outcome == Outcome::Failed || list.outcome == Outcome::Cancelled) {
        std::string detail = "outcome";
        if (!list.diagnostics.empty()) detail = list.diagnostics.front().message();
        return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, std::move(detail)));
    }
    if (list.outcome != Outcome::CompleteForSubset && list.outcome != Outcome::Partial) {
        return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "unknown outcome"));
    }
    if (list.pages.empty()) {
        return std::unexpected(makeError(PrintErrorCode::EmptyPages, TextId::PrintEmptyPages, "no pages"));
    }
    if (list.pages.size() > kMaxPrintPages || list.primitives.size() > kMaxPrintPrimitives) {
        return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "limits"));
    }
    if (list.fonts.empty() || list.fonts.front().postScript != "Bravura") {
        return std::unexpected(makeError(PrintErrorCode::UnsupportedContent, TextId::PrintUnsupportedContent, "Bravura"));
    }

    std::vector<LayoutDiagnostic> warnings;
    for (const auto& d : list.diagnostics) {
        if (d.count <= 0) {
            return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "diagnostic count"));
        }
        if (isAllowedPrintDiagnostic(d.code)) {
            warnings.push_back(d);
        } else if (d.code == TextId::LayoutLimit || d.code == TextId::LayoutInvalid) {
            return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, d.message()));
        } else {
            return std::unexpected(makeError(PrintErrorCode::UnsupportedContent, TextId::PrintUnsupportedContent, d.message()));
        }
    }
    if (list.outcome == Outcome::Partial && warnings.empty()) {
        return std::unexpected(makeError(PrintErrorCode::UnsupportedContent, TextId::PrintUnsupportedContent, "unexplained partial outcome"));
    }
    if (list.primitives.empty()) {
        return std::unexpected(makeError(PrintErrorCode::EmptyPages, TextId::PrintEmptyPages, "no primitives"));
    }

    std::size_t expectedFirst = 0;
    bool hasMusicalPrimitive = false;
    for (std::size_t pageIndex = 0; pageIndex < list.pages.size(); ++pageIndex) {
        const auto& page = list.pages[pageIndex];
        if (page.number != static_cast<int>(pageIndex + 1) ||
            !page.bounds.valid() ||
            std::abs(page.bounds.x) > kGeometryEpsilon ||
            std::abs(page.bounds.y) > kGeometryEpsilon ||
            page.bounds.width < kEvpuPerInch || page.bounds.height < kEvpuPerInch ||
            page.bounds.width > 100000.0 || page.bounds.height > 100000.0) {
            return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "page bounds"));
        }
        if (page.first != expectedFirst || page.count > list.primitives.size() - page.first) {
            return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "page slice"));
        }
        expectedFirst += page.count;

        for (std::size_t i = page.first; i < page.first + page.count; ++i) {
            const auto& prim = list.primitives[i];
            if (prim.page != pageIndex || !prim.ink.valid() || !prim.clip.valid()) {
                return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "primitive bounds"));
            }
            if (prim.source.kind == SourceKind::Diagnostic) {
                return std::unexpected(makeError(PrintErrorCode::UnsupportedContent, TextId::PrintUnsupportedContent, "diagnostic marker"));
            }
            if (!rectContains(page.bounds, prim.clip) || !rectContains(prim.clip, prim.ink) || !rectContains(page.bounds, prim.ink)) {
                return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "ink outside page/clip"));
            }

            if (const auto* g = std::get_if<MusicGlyph>(&prim.drawing)) {
                if (g->glyph == 0 || g->font.postScript != "Bravura" || g->semantic.empty()) {
                    return std::unexpected(makeError(PrintErrorCode::UnsupportedContent, TextId::PrintUnsupportedContent, "missing music glyph"));
                }
                if (!(g->size > 0.0 && g->size < 100000.0 && std::isfinite(g->origin.x + g->origin.y))) {
                    return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "music glyph geometry"));
                }
                hasMusicalPrimitive = true;
            } else if (const auto* t = std::get_if<Text>(&prim.drawing)) {
                if (!(t->size > 0.0 && t->size < 100000.0 && std::isfinite(t->origin.x + t->origin.y) &&
                      t->shaped.ink.valid() && std::isfinite(t->shaped.advance))) {
                    return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "text geometry"));
                }
                if (!t->utf8.empty() && t->shaped.runs.empty()) {
                    return std::unexpected(makeError(PrintErrorCode::UnsupportedContent, TextId::PrintUnsupportedContent, "unshaped text"));
                }
                for (const auto& run : t->shaped.runs) {
                    if (run.font.postScript.empty()) {
                        return std::unexpected(makeError(PrintErrorCode::UnsupportedContent, TextId::PrintUnsupportedContent, "missing text font"));
                    }
                    for (const auto& tg : run.glyphs) {
                        if (tg.glyph == 0) {
                            return std::unexpected(makeError(PrintErrorCode::UnsupportedContent, TextId::PrintUnsupportedContent, "text glyph zero"));
                        }
                        if (!tg.ink.valid() || !std::isfinite(tg.origin.x + tg.origin.y)) {
                            return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "text glyph geometry"));
                        }
                    }
                }
            } else if (const auto* l = std::get_if<Line>(&prim.drawing)) {
                if (!(l->width > 0.0 && l->width < 10000.0 && std::isfinite(l->width + l->from.x + l->from.y + l->to.x + l->to.y))) {
                    return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "line geometry"));
                }
                if (prim.source.kind != SourceKind::Text) hasMusicalPrimitive = true;
            } else if (const auto* c = std::get_if<Curve>(&prim.drawing)) {
                if (!(c->width > 0.0 && c->width < 10000.0 &&
                      std::isfinite(c->width + c->from.x + c->from.y + c->c1.x + c->c1.y + c->c2.x + c->c2.y + c->to.x + c->to.y))) {
                    return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "curve geometry"));
                }
                hasMusicalPrimitive = true;
            } else if (const auto* p = std::get_if<Polygon>(&prim.drawing)) {
                if (p->points.size() < 3) {
                    return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "polygon vertices"));
                }
                for (const auto& pt : p->points) {
                    if (!std::isfinite(pt.x + pt.y)) {
                        return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "polygon point"));
                    }
                }
                hasMusicalPrimitive = true;
            }
        }
    }
    if (expectedFirst != list.primitives.size()) {
        return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "unindexed primitives"));
    }
    if (!hasMusicalPrimitive) {
        return std::unexpected(makeError(PrintErrorCode::EmptyPages, TextId::PrintEmptyPages, "no musical primitives"));
    }
    return warnings;
}

PrintResult<std::vector<std::size_t>> resolvePageRange(std::size_t pageCount,
    std::optional<PrintPageRange> range) {
    using localization::TextId;
    if (pageCount == 0) {
        return std::unexpected(makeError(PrintErrorCode::EmptyPages, TextId::PrintEmptyPages, "zero pages"));
    }
    if (pageCount > kMaxPrintPages) {
        return std::unexpected(makeError(PrintErrorCode::InvalidLayout, TextId::PrintInvalidLayout, "page count limit"));
    }
    std::size_t first = 1;
    std::size_t last = pageCount;
    if (range.has_value()) {
        first = range->firstPage;
        last = range->lastPage;
        if (first < 1 || last < first || last > pageCount) {
            return std::unexpected(makeError(PrintErrorCode::InvalidRange, TextId::PrintInvalidRange,
                "range out of bounds",
                {static_cast<std::int64_t>(first), static_cast<std::int64_t>(last), static_cast<std::int64_t>(pageCount)}));
        }
    }
    std::vector<std::size_t> selected;
    selected.reserve(last - first + 1);
    for (std::size_t p = first; p <= last; ++p) selected.push_back(p - 1);
    return selected;
}

PrintResult<PrintPlan> planPrint(const DisplayList& list, const PrintSettings& settings) {
    using localization::TextId;
    auto warnings = preflightDisplayList(list);
    if (!warnings) return std::unexpected(warnings.error());

    if (!(std::isfinite(settings.paperWidthPoints) && std::isfinite(settings.paperHeightPoints) &&
          settings.paperWidthPoints >= 72.0 && settings.paperHeightPoints >= 72.0 &&
          settings.paperWidthPoints <= 25000.0 && settings.paperHeightPoints <= 25000.0)) {
        return std::unexpected(makeError(PrintErrorCode::InvalidPaper, TextId::PrintInvalidPaper, "paper dimensions"));
    }
    if (!settings.imageablePoints.valid() ||
        !(settings.imageablePoints.width > 0.0 && settings.imageablePoints.height > 0.0)) {
        return std::unexpected(makeError(PrintErrorCode::InvalidPaper, TextId::PrintInvalidPaper, "imageable area"));
    }
    const Rect sheetPoints{0.0, 0.0, settings.paperWidthPoints, settings.paperHeightPoints};
    const Rect hardwareImageable = intersectRects(sheetPoints, settings.imageablePoints);
    if (!(hardwareImageable.width > 0.0 && hardwareImageable.height > 0.0)) {
        return std::unexpected(makeError(PrintErrorCode::InvalidPaper, TextId::PrintInvalidPaper, "hardware imageable outside sheet"));
    }

    const auto& m = settings.marginsPoints;
    if (!(std::isfinite(m.top + m.bottom + m.left + m.right) &&
          m.top >= 0.0 && m.bottom >= 0.0 && m.left >= 0.0 && m.right >= 0.0)) {
        return std::unexpected(makeError(PrintErrorCode::InvalidMargins, TextId::PrintInvalidMargins, "negative or non-finite margins"));
    }
    const double marginWidth = settings.paperWidthPoints - m.left - m.right;
    const double marginHeight = settings.paperHeightPoints - m.top - m.bottom;
    if (!(marginWidth > 0.0 && marginHeight > 0.0)) {
        return std::unexpected(makeError(PrintErrorCode::InvalidMargins, TextId::PrintInvalidMargins, "margins exceed paper"));
    }
    const Rect userMarginRect{m.left, m.top, marginWidth, marginHeight};
    const Rect usablePoints = intersectRects(hardwareImageable, userMarginRect);
    if (!(usablePoints.width > 0.0 && usablePoints.height > 0.0)) {
        return std::unexpected(makeError(PrintErrorCode::InvalidMargins, TextId::PrintInvalidMargins, "usable area empty"));
    }

    auto selectedPages = resolvePageRange(list.pages.size(), settings.pageRange);
    if (!selectedPages) return std::unexpected(selectedPages.error());

    PrintPlan plan;
    plan.key = list.key;
    plan.warnings = std::move(*warnings);
    plan.pages.reserve(selectedPages->size());

    double minScale = 1.0;
    double maxScale = 1.0;
    bool firstScale = true;

    for (std::size_t sourcePage : *selectedPages) {
        const auto& page = list.pages[sourcePage];
        const double wEvpu = page.bounds.width;
        const double hEvpu = page.bounds.height;

        double scaleFactor = 1.0;
        double pointsPerEvpu = kPointsPerEvpu;
        Point translation{};

        if (settings.scalePolicy == PrintScalePolicy::FitToPrintableArea) {
            scaleFactor = std::min({1.0,
                (kEvpuPerPoint * usablePoints.width) / wEvpu,
                (kEvpuPerPoint * usablePoints.height) / hEvpu});
            if (!(std::isfinite(scaleFactor) && scaleFactor > 0.0)) {
                return std::unexpected(makeError(PrintErrorCode::InvalidPaper, TextId::PrintInvalidPaper, "fit scale"));
            }
            pointsPerEvpu = scaleFactor * kPointsPerEvpu;
            const double placedW = wEvpu * pointsPerEvpu;
            const double placedH = hEvpu * pointsPerEvpu;
            translation = {
                usablePoints.x + (usablePoints.width - placedW) * 0.5,
                usablePoints.y + (usablePoints.height - placedH) * 0.5
            };
        } else {
            scaleFactor = 1.0;
            pointsPerEvpu = kPointsPerEvpu;
            const double placedW = wEvpu * pointsPerEvpu;
            const double placedH = hEvpu * pointsPerEvpu;
            translation = {
                (sheetPoints.width - placedW) * 0.5,
                (sheetPoints.height - placedH) * 0.5
            };
        }

        const Rect placedPagePoints{
            translation.x,
            translation.y,
            wEvpu * pointsPerEvpu,
            hEvpu * pointsPerEvpu
        };

        Rect placedInkPoints{translation.x, translation.y, 0.0, 0.0};
        if (page.count > 0) {
            Rect sourceInk = list.primitives[page.first].ink;
            for (std::size_t i = page.first + 1; i < page.first + page.count; ++i) {
                sourceInk = united(sourceInk, list.primitives[i].ink);
            }
            placedInkPoints = Rect{
                translation.x + sourceInk.x * pointsPerEvpu,
                translation.y + sourceInk.y * pointsPerEvpu,
                sourceInk.width * pointsPerEvpu,
                sourceInk.height * pointsPerEvpu
            };
            if (!rectContains(usablePoints, placedInkPoints)) {
                return std::unexpected(makeError(PrintErrorCode::ActualSizeClips, TextId::PrintActualSizeClips,
                    "ink exceeds usable area", {static_cast<std::int64_t>(page.number)}));
            }
        }

        const Rect clipPoints = intersectRects(usablePoints, placedPagePoints);
        if (page.count > 0 && !(clipPoints.width > 0.0 && clipPoints.height > 0.0)) {
            return std::unexpected(makeError(PrintErrorCode::ActualSizeClips, TextId::PrintActualSizeClips,
                "clip empty", {static_cast<std::int64_t>(page.number)}));
        }

        if (firstScale) {
            minScale = scaleFactor;
            maxScale = scaleFactor;
            firstScale = false;
        } else {
            minScale = std::min(minScale, scaleFactor);
            maxScale = std::max(maxScale, scaleFactor);
        }

        plan.pages.push_back(PrintPagePlacement{
            sourcePage,
            page.number,
            sheetPoints,
            usablePoints,
            clipPoints,
            placedPagePoints,
            placedInkPoints,
            pointsPerEvpu,
            scaleFactor,
            translation
        });
    }

    plan.minScaleFactor = minScale;
    plan.maxScaleFactor = maxScale;
    return plan;
}

}
