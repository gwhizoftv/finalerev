#pragma once
#import <AppKit/AppKit.h>
#include "DisplayList.h"
#include <memory>

class CoreTextFontMetrics;

typedef NS_ENUM(NSInteger, FCZoomFit) { FCZoomFitNone, FCZoomFitPage, FCZoomFitWidth };

// Draws immutable laid-out pages. It owns no musical state: zoom, fitting,
// scrolling and backing scale are view transforms only, and pages are stacked
// with a view-only gutter. Use it as the document view of an NSScrollView.
@interface MusView : NSView
- (instancetype)initWithMetrics:(std::shared_ptr<const CoreTextFontMetrics>)metrics;
@property(nonatomic, readonly) std::shared_ptr<const finalerev::layout::DisplayList> displayList;
- (void)setDisplayList:(std::shared_ptr<const finalerev::layout::DisplayList>)list;
// Masks displayed music while a newer request is being laid out.
@property(nonatomic) BOOL stale;
@property(nonatomic) CGFloat zoom; // 1.0 is 100%: 72 points per inch.
@property(nonatomic) FCZoomFit fit;
- (void)applyFit;
// Converts between view coordinates and page coordinates (EVPU); NO when outside every page.
- (BOOL)pageLocationForViewPoint:(NSPoint)point page:(NSUInteger *)page location:(finalerev::layout::Point *)location;
- (NSPoint)viewPointForPage:(NSUInteger)page location:(finalerev::layout::Point)location;
@end
