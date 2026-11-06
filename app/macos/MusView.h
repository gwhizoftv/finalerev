#pragma once
#import <AppKit/AppKit.h>
#include "DisplayList.h"
#include "CoreTextFontMetrics.h"
@class MusView;
// Score input delegate: the owning window controller. MusView never mutates
// music; it converts events to page-local coordinates and forwards them.
@protocol FCScoreInput <NSObject>
- (void)scoreView:(MusView*)view clickedPage:(NSUInteger)page atPoint:(finalerev::layout::Point)point
    modifiers:(NSEventModifierFlags)flags clickCount:(NSInteger)count;
- (void)scoreView:(MusView*)view draggedPage:(NSUInteger)page atPoint:(finalerev::layout::Point)point;
- (void)scoreViewDragEnded:(MusView*)view;
- (BOOL)scoreView:(MusView*)view handleKeyEvent:(NSEvent*)event;
@end
@interface MusView : NSView
@property(nonatomic) double zoom;
@property(nonatomic, weak) id<FCScoreInput> input;
- (void)display:(std::shared_ptr<const finalerev::layout::DisplayList>)list fonts:(std::shared_ptr<finalerev::layout::CoreTextFontMetrics>)fonts;
- (void)showMessage:(NSString*)message;
- (std::shared_ptr<const finalerev::layout::DisplayList>)displayList;
// View-only selection and caret overlay. Shown only while key matches the
// displayed list; revision changes hide it until the controller refreshes.
- (void)showSelection:(std::vector<std::pair<std::size_t,finalerev::layout::Rect>>)selection
    caret:(std::optional<std::pair<std::size_t,finalerev::layout::Rect>>)caret
    key:(finalerev::layout::LayoutKey)key;
- (void)setScoreAccessibilityValue:(NSString*)value;
- (void)fitPage;
- (void)fitWidth;
- (void)resizeViewport;
- (NSPoint)viewPoint:(finalerev::layout::Point)point page:(NSUInteger)page;
- (finalerev::layout::Point)pagePoint:(NSPoint)point page:(NSUInteger)page;
// Convert a view point to its page and page-local EVPU coordinates.
- (BOOL)pageForViewPoint:(NSPoint)point page:(NSUInteger*)page evpu:(finalerev::layout::Point*)evpu;
- (NSUInteger)visiblePage;
@end
