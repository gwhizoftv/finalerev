#pragma once
#import <AppKit/AppKit.h>
#include "DisplayList.h"
#include "CoreTextFontMetrics.h"
@interface MusView : NSView
@property(nonatomic) double zoom;
- (void)display:(std::shared_ptr<const finalerev::layout::DisplayList>)list fonts:(std::shared_ptr<finalerev::layout::CoreTextFontMetrics>)fonts;
- (void)showMessage:(NSString*)message;
- (std::shared_ptr<const finalerev::layout::DisplayList>)displayList;
- (void)fitPage;
- (void)fitWidth;
- (void)resizeViewport;
- (NSPoint)viewPoint:(finalerev::layout::Point)point page:(NSUInteger)page;
- (finalerev::layout::Point)pagePoint:(NSPoint)point page:(NSUInteger)page;
- (NSUInteger)visiblePage;
@end
