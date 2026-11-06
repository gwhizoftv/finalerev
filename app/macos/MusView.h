#pragma once
#import <AppKit/AppKit.h>
#include "DisplayList.h"
#include "CoreTextFontMetrics.h"
@class MusView;
@protocol FCMusInteraction <NSObject>
- (void)scorePointer:(finalerev::layout::Point)point page:(NSUInteger)page modifiers:(NSEventModifierFlags)flags dragging:(BOOL)dragging;
- (BOOL)scoreKey:(NSEvent*)event;
- (void)selectAll:(id)sender;
@end
@interface MusView : NSView
@property(nonatomic,weak) id<FCMusInteraction> interactionDelegate;
- (void)overlays:(std::vector<finalerev::layout::Region>)regions caret:(std::optional<finalerev::layout::InsertionBoundary>)caret;
- (void)scrollRegion:(const finalerev::layout::Region&)region;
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
