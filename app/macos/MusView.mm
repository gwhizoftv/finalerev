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
    std::optional<finalerev::layout::LayoutKey> _overlayKey;
    std::vector<std::pair<std::size_t,finalerev::layout::Rect>> _selected;
    std::optional<std::pair<std::size_t,finalerev::layout::Rect>> _caret;
}
- (instancetype)initWithFrame:(NSRect)frame {
    if((self=[super initWithFrame:frame])){_zoom=1;self.accessibilityElement=YES;self.accessibilityLabel=FCText(finalerev::localization::TextId::ViewAccessibility);
        self.accessibilityHelp=FCText(finalerev::localization::TextId::ScoreViewHelp);}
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
    _list=std::move(list);_fonts=std::move(fonts);_message=nil;[self resizeViewport];
}
- (void)showMessage:(NSString*)message{_list.reset();_fonts.reset();_message=message;[self clearOverlay];[self resizeViewport];}
- (BOOL)locate:(NSPoint)p page:(NSUInteger*)page evpu:(finalerev::layout::Point*)evpu {
    if(!_list||!std::isfinite(p.x)||!std::isfinite(p.y))return NO;
    for(NSUInteger i=0;i<_list->pages.size();++i) {
        const auto& bounds=_list->pages[i].bounds;NSPoint origin=[self viewPoint:{} page:i];double s=_zoom/4;
        if(p.x>=origin.x&&p.y>=origin.y&&p.x<=origin.x+bounds.width*s&&p.y<=origin.y+bounds.height*s){*page=i;*evpu=[self pagePoint:p page:i];return YES;}
    }
    return NO;
}
- (void)setOverlayKey:(finalerev::layout::LayoutKey)key selected:(std::vector<std::pair<std::size_t,finalerev::layout::Rect>>)selected
    caret:(std::optional<std::pair<std::size_t,finalerev::layout::Rect>>)caret {
    _overlayKey=std::move(key);_selected=std::move(selected);_caret=std::move(caret);self.needsDisplay=YES;
}
- (void)clearOverlay{_overlayKey.reset();_selected.clear();_caret.reset();self.needsDisplay=YES;}
- (BOOL)hasOverlay{return _list&&_overlayKey&&*_overlayKey==_list->key&&(!_selected.empty()||_caret);}
- (void)reveal:(std::size_t)page rect:(finalerev::layout::Rect)r {
    if(!_list||page>=_list->pages.size())return;
    NSPoint a=[self viewPoint:{r.x,r.y} page:page],b=[self viewPoint:{r.right(),r.bottom()} page:page];
    [self scrollRectToVisible:NSInsetRect(NSMakeRect(a.x,a.y,b.x-a.x,b.y-a.y),-24,-24)];
}
- (void)mouseDown:(NSEvent*)event {
    [self.window makeFirstResponder:self];
    NSUInteger page=0;finalerev::layout::Point point;
    if([self locate:[self convertPoint:event.locationInWindow fromView:nil] page:&page evpu:&point])
        [self.input scoreView:self pointerDown:page point:point modifiers:event.modifierFlags clickCount:event.clickCount];
}
- (void)mouseDragged:(NSEvent*)event {
    NSUInteger page=0;finalerev::layout::Point point;
    if([self locate:[self convertPoint:event.locationInWindow fromView:nil] page:&page evpu:&point])
        [self.input scoreView:self pointerDragged:page point:point];
}
- (void)keyDown:(NSEvent*)event { if(![self.input scoreView:self keyDown:event])[super keyDown:event]; }
- (void)selectAll:(id)sender { (void)sender; [self.input scoreViewSelectAll:self]; }
- (BOOL)validateMenuItem:(NSMenuItem*)item { return item.action!=@selector(selectAll:) || self.input!=nil; }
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
    // View-only interaction feedback over the exact list it was computed from.
    if(!_overlayKey||*_overlayKey!=_list->key)return;
    auto rect=[&](std::size_t page,finalerev::layout::Rect r){NSPoint a=[self viewPoint:{r.x,r.y} page:page],b=[self viewPoint:{r.right(),r.bottom()} page:page];return NSMakeRect(a.x,a.y,b.x-a.x,b.y-a.y);};
    [[NSColor.selectedContentBackgroundColor colorWithAlphaComponent:0.3] setFill];
    for(const auto& [page,r]:_selected)if(page<_list->pages.size())NSRectFillUsingOperation(NSInsetRect(rect(page,r),-2,-2),NSCompositingOperationSourceOver);
    if(_caret&&_caret->first<_list->pages.size()){[NSColor.controlAccentColor setFill];NSRectFill(rect(_caret->first,_caret->second));}
}
@end
