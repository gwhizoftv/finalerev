#import "ScoreDrawing.h"
#import <AppKit/AppKit.h>
#include <algorithm>
#include <type_traits>
#include <variant>

namespace finalerev::macos {
namespace {
using namespace finalerev::layout;

CGRect toCGRect(Rect r) noexcept {
    return CGRectMake(r.x, r.y, r.width, r.height);
}

bool intersects(Rect a, Rect b) noexcept {
    const double left = std::max(a.x, b.x);
    const double top = std::max(a.y, b.y);
    const double right = std::min(a.right(), b.right());
    const double bottom = std::min(a.bottom(), b.bottom());
    return right > left && bottom > top;
}

void drawGlyph(CGContextRef context, CTFontRef font, std::uint32_t glyph, Point origin) {
    if (!font) return;
    CGContextSaveGState(context);
    CGContextTranslateCTM(context, origin.x, origin.y);
    CGContextScaleCTM(context, 1.0, -1.0);
    CGContextSetTextMatrix(context, CGAffineTransformIdentity);
    CGGlyph g = CGGlyph(glyph);
    CGPoint point{};
    CTFontDrawGlyphs(font, &g, &point, 1, context);
    CGContextRestoreGState(context);
}
}

void drawScorePage(CGContextRef context, const layout::DisplayList& list, std::size_t pageIndex,
    layout::CoreTextFontMetrics& fonts, std::optional<layout::Rect> cullEvpu) {
    if (!context || pageIndex >= list.pages.size()) return;
    const auto& p = list.pages[pageIndex];
    CGContextSaveGState(context);
    CGContextSetRGBFillColor(context, 0.0, 0.0, 0.0, 1.0);
    CGContextSetRGBStrokeColor(context, 0.0, 0.0, 0.0, 1.0);
    const std::size_t limit = std::min(p.first + p.count, list.primitives.size());
    for (std::size_t i = p.first; i < limit; ++i) {
        const auto& primitive = list.primitives[i];
        if (cullEvpu && !intersects(primitive.ink, *cullEvpu)) continue;
        CGContextSaveGState(context);
        CGContextClipToRect(context, toCGRect(primitive.clip));
        std::visit([&](const auto& d) {
            using T = std::decay_t<decltype(d)>;
            if constexpr (std::is_same_v<T, MusicGlyph>) {
                auto font = fonts.copyFont(d.font, d.size);
                drawGlyph(context, font, d.glyph, d.origin);
                if (font) CFRelease(font);
            } else if constexpr (std::is_same_v<T, Text>) {
                for (const auto& run : d.shaped.runs) {
                    auto font = fonts.copyFont(run.font, d.size);
                    for (const auto& g : run.glyphs) {
                        drawGlyph(context, font, g.glyph, {d.origin.x + g.origin.x, d.origin.y + g.origin.y});
                    }
                    if (font) CFRelease(font);
                }
            } else if constexpr (std::is_same_v<T, Line>) {
                CGContextSetLineWidth(context, d.width);
                CGContextMoveToPoint(context, d.from.x, d.from.y);
                CGContextAddLineToPoint(context, d.to.x, d.to.y);
                CGContextStrokePath(context);
            } else if constexpr (std::is_same_v<T, Curve>) {
                CGContextSetLineWidth(context, d.width);
                CGContextMoveToPoint(context, d.from.x, d.from.y);
                CGContextAddCurveToPoint(context, d.c1.x, d.c1.y, d.c2.x, d.c2.y, d.to.x, d.to.y);
                CGContextStrokePath(context);
            } else if constexpr (std::is_same_v<T, finalerev::layout::Polygon>) {
                if (!d.points.empty()) {
                    CGContextMoveToPoint(context, d.points[0].x, d.points[0].y);
                    for (std::size_t j = 1; j < d.points.size(); ++j) {
                        CGContextAddLineToPoint(context, d.points[j].x, d.points[j].y);
                    }
                    CGContextClosePath(context);
                    CGContextFillPath(context);
                }
            }
        }, primitive.drawing);
        CGContextRestoreGState(context);
    }
    CGContextRestoreGState(context);
}

}
