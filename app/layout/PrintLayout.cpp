#include "PrintLayout.h"

namespace finalerev::layout {
namespace {
using localization::TextId;
bool finite(Point p){return std::isfinite(p.x)&&std::isfinite(p.y);}
bool positive(double v){return std::isfinite(v)&&v>0;}
bool contains(Rect a,Rect b) {
    constexpr double epsilon=0.01;
    return a.valid()&&b.valid()&&std::isfinite(a.right()+a.bottom()+b.right()+b.bottom())&&
        b.x>=a.x-epsilon&&b.y>=a.y-epsilon&&b.right()<=a.right()+epsilon&&b.bottom()<=a.bottom()+epsilon;
}
bool drawingValid(const Drawing& drawing) {
    return std::visit([](const auto& d){using T=std::decay_t<decltype(d)>;
        if constexpr(std::is_same_v<T,MusicGlyph>)return d.glyph>0&&!d.font.postScript.empty()&&positive(d.size)&&finite(d.origin);
        else if constexpr(std::is_same_v<T,Text>) {
            if(!positive(d.size)||!finite(d.origin)||(!d.utf8.empty()&&d.shaped.runs.empty()))return false;
            for(const auto& r:d.shaped.runs){if(r.font.postScript.empty())return false;
                for(const auto& g:r.glyphs)if(!g.glyph||!finite(g.origin)||!g.ink.valid())return false;}
            return true;
        } else if constexpr(std::is_same_v<T,Line>)return finite(d.from)&&finite(d.to)&&positive(d.width);
        else if constexpr(std::is_same_v<T,Curve>)return finite(d.from)&&finite(d.to)&&finite(d.c1)&&finite(d.c2)&&positive(d.width);
        else {return d.points.size()>=3&&std::all_of(d.points.begin(),d.points.end(),finite);}
    },drawing);
}
}
PrintResult planPrint(const DisplayList& list,const PrintSettings& s) {
    auto invalid=[](const char* detail)->PrintResult{return std::unexpected(PrintError{TextId::PrintInvalidSettings,detail});};
    auto unsupported=[](const char* detail)->PrintResult{return std::unexpected(PrintError{TextId::PrintUnsupported,detail});};
    if(list.outcome==Outcome::Failed||list.outcome==Outcome::Cancelled||list.pages.empty()||list.pages.size()>1000)
        return unsupported("layout has no supported pages");
    PrintPlan result;
    for(const auto& d:list.diagnostics) {
        if(d.error||(d.code!=TextId::LayoutFontSubstitution&&d.code!=TextId::LayoutTextFontSubstitution&&d.code!=TextId::LayoutReflow))
            return unsupported("unsupported layout diagnostic");
        result.warnings.push_back(d);
    }
    if(list.outcome==Outcome::Partial&&result.warnings.empty())return unsupported("unexplained partial layout");
    if(!positive(s.width)||!positive(s.height)||!s.imageable.valid()||
       !std::isfinite(s.margins.top+s.margins.right+s.margins.bottom+s.margins.left)||
       std::min({s.margins.top,s.margins.right,s.margins.bottom,s.margins.left})<0||
       (s.scale!=PrintScale::Fit&&s.scale!=PrintScale::Actual))return invalid("invalid paper or margins");
    double left=std::max({0.0,s.imageable.x,s.margins.left}),top=std::max({0.0,s.imageable.y,s.margins.top});
    double right=std::min({s.width,s.imageable.right(),s.width-s.margins.right});
    double bottom=std::min({s.height,s.imageable.bottom(),s.height-s.margins.bottom});
    Rect usable{left,top,right-left,bottom-top};
    if(!usable.valid()||!positive(usable.width)||!positive(usable.height))return invalid("empty printable area");
    auto [first,last]=s.range.value_or(std::pair<std::size_t,std::size_t>{1,list.pages.size()});
    if(first<1||last<first||last>list.pages.size())return invalid("page range");
    std::size_t next=0;bool music=false;
    for(std::size_t i=0;i<list.pages.size();++i) {
        const auto& page=list.pages[i];const auto& b=page.bounds;
        if(!b.valid()||!positive(b.width)||!positive(b.height)||page.first!=next||page.first>list.primitives.size()||
           page.count>list.primitives.size()-page.first)return unsupported("invalid page slice");
        next+=page.count;
        double scale=s.scale==PrintScale::Actual?.25:std::min({.25,usable.width/b.width,usable.height/b.height});
        Point origin{s.scale==PrintScale::Actual?(s.width-b.width*scale)/2:left+(usable.width-b.width*scale)/2,
                     s.scale==PrintScale::Actual?(s.height-b.height*scale)/2:top+(usable.height-b.height*scale)/2};
        origin.x-=b.x*scale;origin.y-=b.y*scale;
        if(!positive(scale)||!finite(origin))return invalid("placement overflow");
        for(std::size_t j=page.first;j<next;++j) {
            const auto& p=list.primitives[j];
            if(p.page!=i||p.source.kind==SourceKind::Diagnostic||!contains(b,p.ink)||!contains(p.clip,p.ink)||!drawingValid(p.drawing))
                return unsupported("missing music or invalid/clipped ink");
            music|=std::holds_alternative<MusicGlyph>(p.drawing);
            if(i+1>=first&&i+1<=last&&!contains(usable,p.ink.scaled(scale).moved(origin)))return invalid("ink exceeds printable area; choose Fit");
        }
        if(i+1>=first&&i+1<=last)result.pages.push_back({i,{0,0,s.width,s.height},usable,scale,origin});
    }
    if(next!=list.primitives.size()||!music)return unsupported("no meaningful music");
    return result;
}
}
