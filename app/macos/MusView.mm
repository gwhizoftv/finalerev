#import "MusView.h"
#import "CoreTextFontMetrics.h"
#import "MusicWindowController.h"
#include <algorithm>
#include <cmath>
#include <vector>

namespace lay = finalerev::layout;
using lay::kEvpuPerInch;
using finalerev::localization::TextId;

namespace {
constexpr CGFloat kGutter = 24, kPointsPerEvpu = 72.0 / kEvpuPerInch, kMinimumZoom = 0.25, kMaximumZoom = 4;
void flipAt(CGContextRef context, lay::Point origin) {
    CGContextTranslateCTM(context, origin.x, origin.y);
    CGContextScaleCTM(context, 1, -1);
}
}

@implementation MusView {
    std::shared_ptr<const CoreTextFontMetrics> _metrics;
    std::shared_ptr<const lay::DisplayList> _list;
    std::vector<NSRect> _pageRects;
}

- (instancetype)initWithMetrics:(std::shared_ptr<const CoreTextFontMetrics>)metrics {
    if ((self = [super initWithFrame:NSMakeRect(0, 0, 600, 400)])) {
        _metrics = std::move(metrics);
        _zoom = 1;
        self.accessibilityElement = YES;
        self.accessibilityRole = NSAccessibilityGroupRole;
        [self relayout];
    }
    return self;
}
- (BOOL)isFlipped { return YES; }
- (BOOL)isOpaque { return YES; }
- (std::shared_ptr<const lay::DisplayList>)displayList { return _list; }
- (void)setDisplayList:(std::shared_ptr<const lay::DisplayList>)list {
    _list = std::move(list);
    if (_fit != FCZoomFitNone) [self applyFit]; else [self relayout];
}
- (void)setStale:(BOOL)stale { _stale = stale; self.needsDisplay = YES; }
- (void)setZoom:(CGFloat)zoom {
    _zoom = std::clamp<CGFloat>(zoom, kMinimumZoom, kMaximumZoom);
    [self relayout];
}
- (CGFloat)scale { return _zoom * kPointsPerEvpu; }

- (NSSize)visibleSize {
    NSScrollView *scroll = self.enclosingScrollView;
    return scroll ? scroll.contentSize : self.frame.size;
}

- (void)relayout {
    const CGFloat s = [self scale];
    _pageRects.clear();
    CGFloat width = 0, height = kGutter;
    if (_list) for (const auto& page : _list->pages) width = std::max(width, CGFloat(page.width) * s);
    const NSSize visible = [self visibleSize];
    const CGFloat frameWidth = std::max(width + 2 * kGutter, visible.width);
    if (_list) for (const auto& page : _list->pages) {
        const CGFloat w = page.width * s, h = page.height * s;
        _pageRects.push_back(NSMakeRect(std::floor((frameWidth - w) / 2), height, w, h));
        height += h + kGutter;
    }
    [self setFrameSize:NSMakeSize(frameWidth, std::max(height, visible.height))];
    self.accessibilityLabel = FCText(TextId::ScoreViewAccessibility, {static_cast<std::int64_t>(_pageRects.size())});
    self.needsDisplay = YES;
}

- (void)applyFit {
    if (_fit == FCZoomFitNone || !_list || _list->pages.empty()) { [self relayout]; return; }
    const NSSize visible = [self visibleSize];
    double pageWidth = 0;
    for (const auto& page : _list->pages) pageWidth = std::max(pageWidth, page.width);
    const auto& first = _list->pages.front();
    const CGFloat byWidth = (visible.width - 2 * kGutter) / (pageWidth * kPointsPerEvpu);
    const CGFloat byHeight = (visible.height - 2 * kGutter) / (first.height * kPointsPerEvpu);
    _zoom = std::clamp<CGFloat>(_fit == FCZoomFitPage ? std::min(byWidth, byHeight) : byWidth, kMinimumZoom, kMaximumZoom);
    [self relayout];
}

- (void)viewDidMoveToWindow {
    [super viewDidMoveToWindow];
    [NSNotificationCenter.defaultCenter removeObserver:self];
    if (NSClipView *clip = self.enclosingScrollView.contentView) {
        clip.postsFrameChangedNotifications = YES;
        [NSNotificationCenter.defaultCenter addObserver:self selector:@selector(clipFrameChanged:)
            name:NSViewFrameDidChangeNotification object:clip];
    }
}
- (void)clipFrameChanged:(NSNotification *)notification { (void)notification; [self applyFit]; }
- (void)viewDidChangeBackingProperties { [super viewDidChangeBackingProperties]; self.needsDisplay = YES; }
- (void)dealloc { [NSNotificationCenter.defaultCenter removeObserver:self]; }

- (BOOL)pageLocationForViewPoint:(NSPoint)point page:(NSUInteger *)page location:(lay::Point *)location {
    const CGFloat s = [self scale];
    for (NSUInteger i = 0; i < _pageRects.size(); ++i) {
        if (!NSPointInRect(point, _pageRects[i])) continue;
        if (page) *page = i;
        if (location) *location = {(point.x - NSMinX(_pageRects[i])) / s, (point.y - NSMinY(_pageRects[i])) / s};
        return YES;
    }
    return NO;
}
- (NSPoint)viewPointForPage:(NSUInteger)page location:(lay::Point)location {
    if (page >= _pageRects.size()) return NSZeroPoint;
    const CGFloat s = [self scale];
    return NSMakePoint(NSMinX(_pageRects[page]) + location.x * s, NSMinY(_pageRects[page]) + location.y * s);
}

- (void)drawPrimitive:(const lay::Primitive&)primitive context:(CGContextRef)context {
    if (const auto* glyph = std::get_if<lay::Glyph>(&primitive)) {
        CTFontRef font = _metrics->font(_list->fonts.at(glyph->font), glyph->size);
        if (!font) return;
        const CGGlyph id = static_cast<CGGlyph>(glyph->glyphId);
        const CGPoint origin = CGPointZero;
        CGContextSaveGState(context);
        flipAt(context, glyph->origin);
        CTFontDrawGlyphs(font, &id, &origin, 1, context);
        CGContextRestoreGState(context);
    } else if (const auto* text = std::get_if<lay::Text>(&primitive)) {
        CTFontRef font = _metrics->font(_list->fonts.at(text->font), text->size);
        NSString *string = FCStringWithUTF8(text->text);
        if (!font || !string) return;
        NSAttributedString *attributed = [[NSAttributedString alloc] initWithString:string attributes:@{
            (__bridge NSString *)kCTFontAttributeName: (__bridge id)font,
            (__bridge NSString *)kCTForegroundColorAttributeName: (__bridge id)NSColor.blackColor.CGColor}];
        CTLineRef line = CTLineCreateWithAttributedString((__bridge CFAttributedStringRef)attributed);
        CGContextSaveGState(context);
        flipAt(context, text->origin);
        CGContextSetTextPosition(context, 0, 0);
        CTLineDraw(line, context);
        CGContextRestoreGState(context);
        CFRelease(line);
    } else if (const auto* line = std::get_if<lay::Line>(&primitive)) {
        CGContextSetLineWidth(context, line->width);
        CGContextSetLineCap(context, kCGLineCapButt);
        CGContextMoveToPoint(context, line->from.x, line->from.y);
        CGContextAddLineToPoint(context, line->to.x, line->to.y);
        CGContextStrokePath(context);
    } else if (const auto* polygon = std::get_if<lay::Polygon>(&primitive)) {
        if (polygon->points.empty()) return;
        CGContextMoveToPoint(context, polygon->points[0].x, polygon->points[0].y);
        for (std::size_t i = 1; i < polygon->points.size(); ++i) CGContextAddLineToPoint(context, polygon->points[i].x, polygon->points[i].y);
        CGContextClosePath(context);
        CGContextFillPath(context);
    } else if (const auto* curve = std::get_if<lay::Curve>(&primitive)) {
        CGContextMoveToPoint(context, curve->start.x, curve->start.y);
        CGContextAddCurveToPoint(context, curve->outer1.x, curve->outer1.y, curve->outer2.x, curve->outer2.y, curve->end.x, curve->end.y);
        CGContextAddCurveToPoint(context, curve->inner1.x, curve->inner1.y, curve->inner2.x, curve->inner2.y, curve->start.x, curve->start.y);
        CGContextClosePath(context);
        CGContextFillPath(context);
    } else if (const auto* marker = std::get_if<lay::Marker>(&primitive)) {
        CGContextSaveGState(context);
        CGContextSetStrokeColorWithColor(context, NSColor.systemRedColor.CGColor);
        CGContextSetLineWidth(context, 2);
        CGContextStrokeRect(context, CGRectMake(marker->box.left, marker->box.top, marker->box.right - marker->box.left, marker->box.bottom - marker->box.top));
        CGContextRestoreGState(context);
    }
}

- (void)drawRect:(NSRect)dirtyRect {
    [NSColor.underPageBackgroundColor setFill];
    NSRectFill(dirtyRect);
    if (!_list) return;
    CGContextRef context = NSGraphicsContext.currentContext.CGContext;
    const CGFloat s = [self scale];
    for (std::size_t i = 0; i < _pageRects.size() && i < _list->pages.size(); ++i) {
        const NSRect rect = _pageRects[i];
        if (!NSIntersectsRect(rect, dirtyRect)) continue;
        const auto& page = _list->pages[i];
        [NSColor.whiteColor setFill];
        NSRectFill(rect);
        [NSColor.separatorColor setStroke];
        [NSBezierPath strokeRect:NSInsetRect(rect, -0.5, -0.5)];
        CGContextSaveGState(context);
        CGContextClipToRect(context, rect);
        CGContextTranslateCTM(context, NSMinX(rect), NSMinY(rect));
        CGContextScaleCTM(context, s, s);
        CGContextSetFillColorWithColor(context, NSColor.blackColor.CGColor);
        CGContextSetStrokeColorWithColor(context, NSColor.blackColor.CGColor);
        const NSRect local = NSOffsetRect(NSIntersectionRect(dirtyRect, rect), -NSMinX(rect), -NSMinY(rect));
        const lay::Rect visible{NSMinX(local) / s, NSMinY(local) / s, NSMaxX(local) / s, NSMaxY(local) / s};
        for (const auto& command : page.commands) {
            const auto& ink = command.ink;
            if (!ink.empty() && (ink.right < visible.left || ink.left > visible.right || ink.bottom < visible.top || ink.top > visible.bottom)) continue;
            [self drawPrimitive:command.primitive context:context];
        }
        CGContextRestoreGState(context);
        if (_stale) {
            [[NSColor.whiteColor colorWithAlphaComponent:0.75] setFill];
            NSRectFillUsingOperation(rect, NSCompositingOperationSourceOver);
        }
    }
}
@end
