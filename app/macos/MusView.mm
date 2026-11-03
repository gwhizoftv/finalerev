#import "MusView.h"
#import "MusicWindowController.h"
#include <algorithm>
using namespace finalerev::layout;
namespace {
NSRect rect(finalerev::layout::Rect r){return NSMakeRect(r.x,r.y,r.width,r.height);}
void drawGlyph(CGContextRef context,CTFontRef font,std::uint32_t glyph,finalerev::layout::Point origin) {
    if(!font)return;
    CGContextSaveGState(context);CGContextTranslateCTM(context,origin.x,origin.y);CGContextScaleCTM(context,1,-1);
    CGContextSetTextMatrix(context,CGAffineTransformIdentity);CGGlyph g=CGGlyph(glyph);CGPoint point{};
    CTFontDrawGlyphs(font,&g,&point,1,context);CGContextRestoreGState(context);
}
}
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
        CGContextSaveGState(context);CGContextTranslateCTM(context,start.x,start.y);CGContextScaleCTM(context,scale,scale);
        CGContextSetRGBFillColor(context,0,0,0,1);CGContextSetRGBStrokeColor(context,0,0,0,1);
        for(std::size_t i=p.first;i<p.first+p.count;++i) {
            const auto& primitive=_list->primitives[i];
            NSRect ink=NSMakeRect(start.x+primitive.ink.x*scale,start.y+primitive.ink.y*scale,primitive.ink.width*scale,primitive.ink.height*scale);
            if(!NSIntersectsRect(ink,dirty))continue;
            CGContextSaveGState(context);CGContextClipToRect(context,NSRectToCGRect(rect(primitive.clip)));
            std::visit([&](const auto& d){using T=std::decay_t<decltype(d)>;
                if constexpr(std::is_same_v<T,MusicGlyph>) {auto font=_fonts->copyFont(d.font,d.size);drawGlyph(context,font,d.glyph,d.origin);if(font)CFRelease(font);}
                else if constexpr(std::is_same_v<T,Text>) {
                    for(const auto& run:d.shaped.runs){auto font=_fonts->copyFont(run.font,d.size);
                        for(const auto& g:run.glyphs)drawGlyph(context,font,g.glyph,{d.origin.x+g.origin.x,d.origin.y+g.origin.y});if(font)CFRelease(font);}
                } else if constexpr(std::is_same_v<T,Line>) {
                    CGContextSetLineWidth(context,d.width);CGContextMoveToPoint(context,d.from.x,d.from.y);CGContextAddLineToPoint(context,d.to.x,d.to.y);CGContextStrokePath(context);
                } else if constexpr(std::is_same_v<T,Curve>) {
                    CGContextSetLineWidth(context,d.width);CGContextMoveToPoint(context,d.from.x,d.from.y);CGContextAddCurveToPoint(context,d.c1.x,d.c1.y,d.c2.x,d.c2.y,d.to.x,d.to.y);CGContextStrokePath(context);
                } else if constexpr(std::is_same_v<T,finalerev::layout::Polygon>) {
                    if(!d.points.empty()){CGContextMoveToPoint(context,d.points[0].x,d.points[0].y);for(std::size_t j=1;j<d.points.size();++j)CGContextAddLineToPoint(context,d.points[j].x,d.points[j].y);CGContextClosePath(context);CGContextFillPath(context);}
                }
            },primitive.drawing);CGContextRestoreGState(context);
        }
        CGContextRestoreGState(context);
    }
}
@end
