#include "PrintLayout.h"
#include <algorithm>
#include <cmath>

namespace finalerev::layout {
using localization::TextId;
namespace {
constexpr double tolerance=1e-6;
std::unexpected<PrintError> fail(TextId code, std::array<std::int64_t,3> values={}, std::string detail={}) {
    return std::unexpected(PrintError{code,values,std::move(detail)});
}
bool finite(double v){return std::isfinite(v);}
bool inside(const Rect& inner, const Rect& outer) {
    return inner.x>=outer.x-tolerance && inner.y>=outer.y-tolerance &&
        inner.right()<=outer.right()+tolerance && inner.bottom()<=outer.bottom()+tolerance;
}
std::optional<Rect> intersect(Rect a, Rect b) {
    double x=std::max(a.x,b.x), y=std::max(a.y,b.y), r=std::min(a.right(),b.right()), d=std::min(a.bottom(),b.bottom());
    if(!(r>x && d>y)) return std::nullopt;
    return Rect{x,y,r-x,d-y};
}
// The page/primitive slices a consumer will index must be internally consistent.
std::optional<PrintError> checkPages(const DisplayList& list) {
    if(list.outcome==Outcome::Failed || list.outcome==Outcome::Cancelled) {
        std::string detail;
        if(!list.diagnostics.empty()) detail=list.diagnostics.front().message();
        return PrintError{TextId::PrintLayoutFailed,{},detail};
    }
    if(list.pages.empty()) return PrintError{TextId::PrintNoPages,{},{}};
    if(list.pages.size()>1000) return PrintError{TextId::PrintPageInvalid,{std::int64_t(list.pages.size())},{}};
    for(std::size_t i=0;i<list.pages.size();++i) {
        const auto& p=list.pages[i];
        if(!p.bounds.valid() || p.bounds.width<=0 || p.bounds.height<=0 || p.bounds.x!=0 || p.bounds.y!=0 ||
            p.first>list.primitives.size() || p.count>list.primitives.size()-p.first)
            return PrintError{TextId::PrintPageInvalid,{std::int64_t(i+1)},{}};
        for(std::size_t j=p.first;j<p.first+p.count;++j) if(list.primitives[j].page!=i)
            return PrintError{TextId::PrintPageInvalid,{std::int64_t(i+1)},{}};
    }
    return std::nullopt;
}
}
std::string PrintError::message() const {
    return localization::format(code,{values[0],values[1],values[2],std::string_view(detail)});
}
PrintResult<std::vector<LayoutDiagnostic>> printableNotices(const DisplayList& list) {
    if(auto error=checkPages(list)) return std::unexpected(*error);
    std::vector<LayoutDiagnostic> notices;
    std::string unsupported;
    for(const auto& d:list.diagnostics) {
        if(d.code==TextId::LayoutFontSubstitution || d.code==TextId::LayoutTextFontSubstitution || d.code==TextId::LayoutReflow) {
            notices.push_back(d); continue;
        }
        if(d.code==TextId::LayoutMissingFont || d.code==TextId::LayoutMissingGlyph) return fail(TextId::PrintMissingGlyph,{},d.message());
        unsupported+="\n"+d.message();
    }
    // A partial result is printable only when every reason is an allowed notice.
    if(!unsupported.empty() || (list.outcome==Outcome::Partial && notices.empty()))
        return fail(TextId::PrintUnsupported,{},unsupported);
    for(std::size_t i=0;i<list.pages.size();++i) {
        const auto& page=list.pages[i];
        for(std::size_t j=page.first;j<page.first+page.count;++j) {
            const auto& p=list.primitives[j];
            if(p.source.kind==SourceKind::Diagnostic) return fail(TextId::PrintUnsupported);
            if(const auto* g=std::get_if<MusicGlyph>(&p.drawing); g && !g->glyph) return fail(TextId::PrintMissingGlyph);
            if(const auto* t=std::get_if<Text>(&p.drawing))
                for(const auto& run:t->shaped.runs) for(const auto& g:run.glyphs)
                    if(!g.glyph) return fail(TextId::PrintMissingGlyph,{},t->utf8);
            if(!p.ink.valid() || !inside(p.ink,page.bounds)) return fail(TextId::PrintPageInvalid,{std::int64_t(i+1)});
        }
    }
    return notices;
}
PrintResult<std::vector<std::size_t>> printPages(std::size_t count, PrintRange range) {
    if(!count) return fail(TextId::PrintNoPages);
    std::size_t first=range.first, last=range.last;
    if(!first && !last) {first=1; last=count;}
    if(first<1 || last<first || last>count)
        return fail(TextId::PrintRangeInvalid,{std::int64_t(first),std::int64_t(last),std::int64_t(count)});
    std::vector<std::size_t> pages;
    for(std::size_t p=first;p<=last;++p) pages.push_back(p-1);
    return pages;
}
PrintResult<PrintPlan> planPrint(const DisplayList& list, const PrintSheet& sheet, PrintRange range) {
    if(auto error=checkPages(list)) return std::unexpected(*error);
    const auto& m=sheet;
    if(!(finite(m.width) && finite(m.height) && m.width>0 && m.height>0 && m.width<=100000 && m.height<=100000) ||
        !m.imageable.valid() || !(finite(m.left) && finite(m.top) && finite(m.right) && finite(m.bottom)) ||
        std::min({m.left,m.top,m.right,m.bottom})<0)
        return fail(TextId::PrintSettingsInvalid);
    // Borderless hardware bounds never enlarge the physical sheet.
    auto usable=intersect({0,0,m.width,m.height},m.imageable);
    if(usable) usable=intersect(*usable,{m.left,m.top,m.width-m.left-m.right,m.height-m.top-m.bottom});
    if(!usable) return fail(TextId::PrintSettingsInvalid);
    auto selected=printPages(list.pages.size(),range);
    if(!selected) return std::unexpected(selected.error());
    PrintPlan plan{*usable,{},1};
    for(auto index:*selected) {
        const auto& page=list.pages[index].bounds;
        PrintPlacement placement{index,0.25,{}};
        if(m.scaling==PrintScaling::Fit) {
            // Shrink whole logical pages into the usable area; never enlarge.
            double k=std::min({1.0,4*usable->width/page.width,4*usable->height/page.height});
            placement.pointsPerEvpu=k/4;
            placement.origin={usable->x+(usable->width-page.width*placement.pointsPerEvpu)/2,
                usable->y+(usable->height-page.height*placement.pointsPerEvpu)/2};
        } else placement.origin={(m.width-page.width/4)/2,(m.height-page.height/4)/2};
        // Blank page margins may lie outside the printable area; ink may not.
        const auto& slice=list.pages[index];
        for(std::size_t j=slice.first;j<slice.first+slice.count;++j) {
            auto ink=list.primitives[j].ink.scaled(placement.pointsPerEvpu).moved(placement.origin);
            if(!inside(ink,*usable)) return fail(TextId::PrintClipped,{std::int64_t(index+1)});
        }
        plan.minimumScale=std::min(plan.minimumScale,placement.pointsPerEvpu*4);
        plan.pages.push_back(placement);
    }
    return plan;
}
}
