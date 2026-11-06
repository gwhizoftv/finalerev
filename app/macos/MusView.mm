#import "MusView.h"
#include "ScoreDrawing.h"
#import "MusicWindowController.h"
#include <algorithm>
using namespace finalerev::layout;
@implementation MusView {
    std::shared_ptr<const DisplayList> _list;
    std::shared_ptr<CoreTextFontMetrics> _fonts;
    NSString* _message;
    double _zoom;
    NSInteger _fitMode;
    std::vector<std::pair<std::size_t,finalerev::layout::Rect>> _selection;
    std::optional<std::pair<std::size_t,finalerev::layout::Rect>> _caret;
    LayoutKey _overlayKey;
    BOOL _overlayValid;
    NSString* _accessibilityValue;
}
- (instancetype)initWithFrame:(NSRect)frame {
    if((self=[super initWithFrame:frame])){_zoom=1;self.accessibilityElement=YES;self.accessibilityLabel=FCText(finalerev::localization::TextId::ViewAccessibility);}
    return self;
}
- (BOOL)isFlipped{return YES;}
- (BOOL)acceptsFirstResponder{return YES;}
- (BOOL)isOpaque{return YES;}
- (double)zoom{return _zoom;}
- (void)setZoom:(double)value {
    _fitMode=0;if(!std::isfinite(value))return;
    double old=_zoom;NSPoint position=self.visibleRect.origin;_zoom=std::clamp(value,0.25,4.0);
    [self resizeViewport];[self scrollPoint:NSMakePoint(position.x*_zoom/old,position.y*_zoom/old)];
}
- (std::shared_ptr<const DisplayList>)displayList{return _list;}
- (void)display:(std::shared_ptr<const DisplayList>)list fonts:(std::shared_ptr<CoreTextFontMetrics>)fonts {
    _list=std::move(list);_fonts=std::move(fonts);_message=nil;_overlayValid=NO;[self resizeViewport];
}
- (void)showMessage:(NSString*)message{_list.reset();_fonts.reset();_message=message;_overlayValid=NO;[self resizeViewport];}
- (void)showSelection:(std::vector<std::pair<std::size_t,finalerev::layout::Rect>>)selection
    caret:(std::optional<std::pair<std::size_t,finalerev::layout::Rect>>)caret
    key:(LayoutKey)key {
    _selection=std::move(selection);_caret=std::move(caret);_overlayKey=std::move(key);_overlayValid=YES;
    self.needsDisplay=YES;
}
- (void)setScoreAccessibilityValue:(NSString*)value {
    _accessibilityValue=[value copy];
    NSAccessibilityPostNotification(self,NSAccessibilityValueChangedNotification);
}
- (id)accessibilityValue{return _accessibilityValue;}
- (BOOL)pageForViewPoint:(NSPoint)p page:(NSUInteger*)page evpu:(finalerev::layout::Point*)evpu {
    if(!_list||_list->pages.empty())return NO;
    for(NSUInteger i=0;i<_list->pages.size();++i) {
        NSPoint origin=[self viewPoint:{} page:i];double s=_zoom/4;
        NSRect paper=NSMakeRect(origin.x,origin.y,_list->pages[i].bounds.width*s,_list->pages[i].bounds.height*s);
        if(NSPointInRect(p,paper)) {
            if(page)*page=i;
            if(evpu)*evpu=[self pagePoint:p page:i];
            return YES;
        }
    }
    return NO;
}
- (void)forwardDrag:(NSEvent*)event {
    NSPoint view=[self convertPoint:event.locationInWindow fromView:nil];
    NSUInteger page=0;finalerev::layout::Point point{};
    if(_input && [self pageForViewPoint:view page:&page evpu:&point])
        [_input scoreView:self draggedPage:page atPoint:point];
}
- (void)mouseDragged:(NSEvent*)event { if(_input) [self forwardDrag:event]; else [super mouseDragged:event]; }
- (void)mouseUp:(NSEvent*)event { if(_input) [_input scoreViewDragEnded:self]; [super mouseUp:event]; }
- (void)mouseDown:(NSEvent*)event {
    NSPoint view=[self convertPoint:event.locationInWindow fromView:nil];
    NSUInteger page=0;finalerev::layout::Point point{};
    if(_input && [self pageForViewPoint:view page:&page evpu:&point])
        [_input scoreView:self clickedPage:page atPoint:point modifiers:event.modifierFlags clickCount:event.clickCount];
    else [super mouseDown:event];
}
- (void)keyDown:(NSEvent*)event {
    if(_input && [_input scoreView:self handleKeyEvent:event])return;
    [super keyDown:event];
}
- (NSPoint)viewPoint:(finalerev::layout::Point)p page:(NSUInteger)page {
    double y=16,s=_zoom/4;
    if(!_list||page>=_list->pages.size())return NSZeroPoint;
    for(NSUInteger i=0;i<page;++i)y+=_list->pages[i].bounds.height*s+24;
    return NSMakePoint(std::max(16.0,(self.bounds.size.width-_list->pages[page].bounds.width*s)/2)+p.x*s,y+p.y*s);
}
- (finalerev::layout::Point)pagePoint:(NSPoint)p page:(NSUInteger)page {
    NSPoint origin=[self viewPoint:{} page:page];return {(p.x-origin.x)*4/_zoom,(p.y-origin.y)*4/_zoom};
}
- (NSUInteger)visiblePage {
    if(!_list)return 0;double y=NSMidY(self.visibleRect);
    for(NSUInteger i=0;i<_list->pages.size();++i)if(y<[self viewPoint:{0,_list->pages[i].bounds.height} page:i].y)return i;
    return _list->pages.empty()?0:_list->pages.size()-1;
}
- (void)fitPage{_fitMode=1;[self resizeViewport];}
- (void)fitWidth{_fitMode=2;[self resizeViewport];}
- (void)resizeViewport {
    NSSize viewport=self.enclosingScrollView.contentSize;
    if(_fitMode && _list && !_list->pages.empty()) {
        const auto& p=_list->pages[[self visiblePage]].bounds;
        double scale=(viewport.width-32)*4/p.width;
        if(_fitMode==1)scale=std::min(scale,(viewport.height-32)*4/p.height);
        _zoom=std::clamp(scale,0.25,4.0);
    }
    double width=viewport.width,height=32;
    if(_list)for(const auto& page:_list->pages){width=std::max(width,page.bounds.width*_zoom/4+32);height+=page.bounds.height*_zoom/4+24;}
    [self setFrameSize:NSMakeSize(width,std::max(height,viewport.height))];self.needsDisplay=YES;
}
- (void)drawRect:(NSRect)dirty {
    [[NSColor windowBackgroundColor] setFill];NSRectFill(dirty);
    if(!_list) {
        [(_message?:@"") drawInRect:NSInsetRect(self.visibleRect,24,24) withAttributes:@{NSFontAttributeName:[NSFont systemFontOfSize:16],NSForegroundColorAttributeName:NSColor.labelColor}];return;
    }
    CGContextRef context=NSGraphicsContext.currentContext.CGContext;
    for(std::size_t page=0;page<_list->pages.size();++page) {
        const auto& p=_list->pages[page];NSPoint start=[self viewPoint:{} page:page];double scale=_zoom/4;
        NSRect paper=NSMakeRect(start.x,start.y,p.bounds.width*scale,p.bounds.height*scale);
        if(!NSIntersectsRect(paper,dirty))continue;
        [NSColor.whiteColor setFill];NSRectFill(paper);
        CGContextSaveGState(context);CGContextTranslateCTM(context,start.x,start.y);CGContextScaleCTM(context,scale,scale);
        drawScorePage(context,*_list,page,*_fonts,finalerev::layout::Rect{(dirty.origin.x-start.x)/scale,(dirty.origin.y-start.y)/scale,dirty.size.width/scale,dirty.size.height/scale});
        CGContextRestoreGState(context);
    }
    // View-only selection and caret overlay. Never part of the DisplayList,
    // so printing and PDF output cannot include it.
    if(_overlayValid && _list && _overlayKey==_list->key) {
        double s=_zoom/4;
        NSColor *fill=[[NSColor selectedContentBackgroundColor] colorWithAlphaComponent:0.25];
        for(const auto& item:_selection) {
            if(item.first>=_list->pages.size())continue;
            NSPoint origin=[self viewPoint:{} page:item.first];const auto& b=item.second;
            NSRect r=NSMakeRect(origin.x+b.x*s,origin.y+b.y*s,b.width*s,b.height*s);
            if(!NSIntersectsRect(r,dirty))continue;
            [fill setFill];NSRectFill(r);
            [[NSColor selectedContentBackgroundColor] setStroke];NSFrameRect(r);
        }
        if(_caret && _caret->first<_list->pages.size()) {
            NSPoint origin=[self viewPoint:{} page:_caret->first];const auto& c=_caret->second;
            NSRect r=NSMakeRect(origin.x+c.x*s,origin.y+c.y*s,std::max(2.0,c.width*s),c.height*s);
            if(NSIntersectsRect(r,dirty)) {[[NSColor controlAccentColor] setFill];NSRectFill(r);}
        }
    }
}
@end
