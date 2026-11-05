#pragma once
#import <AppKit/AppKit.h>
#include "DisplayList.h"
#include "CoreTextFontMetrics.h"
#include <optional>
#include <utility>
#include <vector>
@class MusView;
// Receives score-focused input as page-local physical EVPU. The owner makes
// every musical decision; the view never edits or selects music itself.
@protocol FCScoreInput <NSObject>
- (void)scoreView:(MusView*)view pointerDown:(NSUInteger)page point:(finalerev::layout::Point)point modifiers:(NSEventModifierFlags)modifiers clickCount:(NSInteger)count;
- (void)scoreView:(MusView*)view pointerDragged:(NSUInteger)page point:(finalerev::layout::Point)point;
- (BOOL)scoreView:(MusView*)view keyDown:(NSEvent*)event;
- (void)scoreViewSelectAll:(MusView*)view;
@end
@interface MusView : NSView
@property(nonatomic) double zoom;
@property(weak) id<FCScoreInput> input;
- (void)display:(std::shared_ptr<const finalerev::layout::DisplayList>)list fonts:(std::shared_ptr<finalerev::layout::CoreTextFontMetrics>)fonts;
- (void)showMessage:(NSString*)message;
- (std::shared_ptr<const finalerev::layout::DisplayList>)displayList;
- (void)fitPage;
- (void)fitWidth;
- (void)resizeViewport;
- (NSPoint)viewPoint:(finalerev::layout::Point)point page:(NSUInteger)page;
- (finalerev::layout::Point)pagePoint:(NSPoint)point page:(NSUInteger)page;
- (NSUInteger)visiblePage;
// The paper under a view point; gutters and the area beside pages return NO.
- (BOOL)locate:(NSPoint)point page:(NSUInteger*)page evpu:(finalerev::layout::Point*)evpu;
// Disposable selection/caret feedback, drawn only over the list with this key.
// It is never part of the shared painter used by printing.
- (void)setOverlayKey:(finalerev::layout::LayoutKey)key selected:(std::vector<std::pair<std::size_t,finalerev::layout::Rect>>)selected
    caret:(std::optional<std::pair<std::size_t,finalerev::layout::Rect>>)caret;
- (void)clearOverlay;
- (BOOL)hasOverlay;
- (void)reveal:(std::size_t)page rect:(finalerev::layout::Rect)rect;
@end
