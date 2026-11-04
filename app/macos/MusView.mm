#import "MusView.h"
#import "MusicWindowController.h"
#import "ScoreDrawing.h"
#include <algorithm>
using namespace finalerev::layout;
@implementation MusView {
    std::shared_ptr<const DisplayList> _list;
    std::shared_ptr<CoreTextFontMetrics> _fonts;
    NSString* _message;
    double _zoom;
    NSInteger _fitMode;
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
    _list=std::move(list);_fonts=std::move(fonts);_message=nil;[self resizeViewport];
}
- (void)showMessage:(NSString*)message{_list.reset();_fonts.reset();_message=message;[self resizeViewport];}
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
        // Ink culling stays screen-only: skip pages/primitives off the dirty
        // rect here, then draw the page through the shared painter.
        bool pageVisible=false;
        for(std::size_t i=p.first;i<p.first+p.count;++i) {
            const auto& primitive=_list->primitives[i];
            NSRect ink=NSMakeRect(start.x+primitive.ink.x*scale,start.y+primitive.ink.y*scale,primitive.ink.width*scale,primitive.ink.height*scale);
            if(NSIntersectsRect(ink,dirty)){pageVisible=true;break;}
        }
        if(!pageVisible && p.count)continue;
        CGContextSaveGState(context);CGContextTranslateCTM(context,start.x,start.y);CGContextScaleCTM(context,scale,scale);
        if(_fonts)drawScorePage(context,*_list,page,*_fonts);
        CGContextRestoreGState(context);
    }
}
@end
