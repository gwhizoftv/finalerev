#include "SystemLayout.h"
#include <algorithm>
#include <set>

namespace finalerev::layout::detail {
using localization::TextId;
namespace {
void checkPage(const ScoreView::PageSettings& p) {
    if (!Rect{0,0,p.width,p.height}.valid() || p.width<288 || p.height<288 || p.width>100000 || p.height>100000 ||
        !std::isfinite(p.scale) || p.scale<=0 || p.scale>10 || !std::isfinite(p.left+p.right+p.top+p.bottom) ||
        std::min({p.left,p.right,p.top,p.bottom})<0 || (p.left+p.right)*(p.holdMargins?1:p.scale)>=p.width || (p.top+p.bottom)*(p.holdMargins?1:p.scale)>=p.height)
        throw Stop{false,"page settings"};
}
}
std::vector<SystemLayout> arrangeSystems(Build& b, const ScoreView& view) {
    std::vector<SystemLayout> result;
    std::size_t page=0, next=0;
    std::vector<double> cursors;
    auto settings=[&](std::size_t index)->const ScoreView::PageSettings& {
        return index<view.pages.size()?view.pages[index]:view.defaults;
    };
    auto ensurePage=[&](std::size_t index) {
        while(b.out.pages.size()<=index) {
            if(b.out.pages.size()>=std::min<std::size_t>(b.options.maxPages,1000)) throw Stop{false,"pages"};
            const auto& p=settings(b.out.pages.size());checkPage(p);
            b.out.pages.push_back({int(b.out.pages.size()+1),{0,0,p.width,p.height}});
            cursors.push_back(p.top*(p.holdMargins?1:p.scale));
        }
    };
    // Imported ranges must describe an ordered, contiguous partition. Partial or
    // overlapping specifications are discarded together, never applied twice.
    bool imported=!view.systems.empty(); std::size_t covered=0;
    for(const auto& s:view.systems) {
        if(covered>=view.measures.size() || s.first!=view.measures[covered].id || s.last<s.first) {imported=false;break;}
        while(covered<view.measures.size() && view.measures[covered].id<=s.last) ++covered;
        if(covered==0 || view.measures[covered-1].id!=s.last) {imported=false;break;}
    }
    if(covered!=view.measures.size()) imported=false;
    if(!view.systems.empty() && !imported) b.diagnostic(TextId::LayoutReflow,"system ranges");
    std::size_t specIndex=0;
    while(next<view.measures.size()) {
        b.checkpoint();
        const ScoreView::System* spec=imported?&view.systems[specIndex]:nullptr;
        bool startSpec=spec && view.measures[next].id==spec->first;
        if(startSpec) {
            int requestedPage=spec->page;
            if(!requestedPage) for(std::size_t p=0;p<view.pages.size();++p)
                if(view.pages[p].firstSystem>0 && view.pages[p].firstSystem<=spec->id) requestedPage=int(p+1);
            if(requestedPage>0) page=std::max(page,std::size_t(requestedPage-1));
        }
        if(view.measures[next].pageBreak && !result.empty() && result.back().page==page) ++page;
        ensurePage(page);
        while(settings(page).blank) {++page;ensurePage(page);}
        const auto& p=settings(page);
        SystemLayout system; system.page=page;system.noNames=spec && spec->noNames;
        double systemScale=spec?spec->scale:view.defaultSystemScale;
        system.scale=p.scale*systemScale;
        if(!std::isfinite(system.scale) || system.scale<=0 || system.scale>20) throw Stop{false,"system scale"};
        double marginScale=spec && spec->holdMargins?p.scale:system.scale;
        system.gap=spec?std::max(0.0,spec->gap)*system.scale:144*p.scale;
        system.staves=spec?spec->staves:std::vector<ScoreView::System::StaffPosition>{};
        if(system.staves.empty()) for(const auto& staff:view.staves) system.staves.push_back({staff.id,double(system.staves.size())*240,1});
        std::set<int> seen;
        for(auto& staff:system.staves) {
            if(!seen.insert(staff.id).second || !std::isfinite(staff.y+staff.scale) || staff.scale<=0 || staff.scale>10 ||
                std::none_of(view.staves.begin(),view.staves.end(),[&](const auto& s){return s.id==staff.id;})) throw Stop{false,"system staff"};
        }
        // Reserve measured instrument names to the left of the first staff line.
        double names=0;
        if(!system.noNames) for(const auto& s:view.staves) if(seen.contains(s.id)) {
            const auto& name=result.empty()?s.name:s.abbreviation;
            if(!name.empty()) names=std::max(names,b.shape(name,36).advance+24);
        }
        // Imported indentation already reserves its instrument-name area.
        double left=spec?spec->left*marginScale/system.scale:names, right=spec?spec->right*marginScale/system.scale:0;
        if(!std::isfinite(left+right) || left<0 || right<0) throw Stop{false,"system margins"};
        system.x=p.left*(p.holdMargins?1:p.scale)+left*system.scale;
        system.width=(p.width-(p.left+p.right)*(p.holdMargins?1:p.scale))/system.scale-left-right;
        if(system.width<=0) throw Stop{false,"system width"};
        double used=0,minimum=0;
        while(next<view.measures.size()) {
            b.checkpoint();const auto& m=view.measures[next];
            if(!system.measures.empty() && (m.pageBreak || m.systemBreak || (spec && m.id>spec->last))) break;
            auto measured=measureNotation(b,m,system.staves,next?&view.measures[next-1]:nullptr,system.measures.empty());
            if(measured.minimum>system.width) throw Stop{false,"overwide measure "+std::to_string(m.id)};
            measured.preferred=std::max(measured.minimum,std::isfinite(m.width)&&m.width>0?m.width:measured.minimum+72);
            if(!system.measures.empty() && (spec?minimum+measured.minimum:used+measured.preferred)>system.width) {
                if(spec) b.diagnostic(TextId::LayoutReflow,"overfull system",{view.part,0,std::int16_t(m.id)});
                break;
            }
            if(measured.preferred>system.width) {
                measured.preferred=system.width;b.diagnostic(TextId::LayoutReflow,"measure width",{view.part,0,std::int16_t(m.id)});
            }
            minimum+=measured.minimum;used+=measured.preferred;system.measures.push_back(std::move(measured));++next;
            if(spec && m.id==spec->last) break;
        }
        if(system.measures.empty()) throw Stop{false,"non-progress"};
        double weight=0;
        for(auto& m:system.measures) weight+=double(m.measure->duration.numerator)/m.measure->duration.denominator;
        if(!(weight>0 && std::isfinite(weight))) throw Stop{false,"system duration"};
        double x=0;
        for(auto& m:system.measures) {
            double share=(double(m.measure->duration.numerator)/m.measure->duration.denominator)/weight;
            m.x=x;
            m.width=used>system.width ? m.minimum+(m.preferred-m.minimum)*(system.width-minimum)/(used-minimum)
                :m.preferred+(system.width-used)*share;
            x+=m.width;
        }
        // Expand fallback staff separation to clear the actual note/stem range.
        double bottom=0, high=0;
        for(auto& staff:system.staves) {
            double above=60,below=156;
            for(const auto& m:system.measures) for(const auto& sm:m.staves) if(sm.staff->staff==staff.id)
                for(const auto& e:sm.events) for(const auto& n:e.entry->notes) {
                    double y=-n.staffPosition*12.0;
                    above=std::max(above,-y+108);below=std::max(below,y+108);
                }
            if(!spec && &staff!=&system.staves.front()) staff.y=std::max(staff.y,bottom+above*staff.scale+48);
            high=std::min(high,staff.y-above*staff.scale);bottom=std::max(bottom,staff.y+below*staff.scale);
        }
        // Keep measured staff origins synchronized after fallback spacing expands.
        for(auto& m:system.measures) for(auto& sm:m.staves)
            for(const auto& staff:system.staves) if(staff.id==sm.staff->staff) sm.y=staff.y;
        system.height=(bottom-high)*system.scale;
        system.inkTop=high*system.scale;
        // Finale positions each system's first staff from its top margin plus
        // distance to the preceding system. Ink clearance must not move an
        // imported staff origin; fallback layout alone derives origins from ink.
        double importedTop=spec?(startSpec?spec->top+spec->gap:144)*marginScale:0;
        if(!std::isfinite(importedTop))throw Stop{false,"system top"};
        double top=cursors[page]+importedTop;
        double extent=spec?bottom*system.scale:system.height;
        double usable=p.height-p.bottom*(p.holdMargins?1:p.scale);
        if(top+extent>usable && cursors[page]>p.top*(p.holdMargins?1:p.scale)) {
            if(spec)b.diagnostic(TextId::LayoutReflow,"vertical overflow",{view.part,0,std::int16_t(system.measures.front().measure->id)});
            ++page;ensurePage(page);while(settings(page).blank){++page;ensurePage(page);}
            // Different page geometry requires remeasurement, not scaled cached x.
            const auto& np=settings(page);
            if(np.width!=p.width || np.scale!=p.scale || np.left!=p.left || np.right!=p.right || np.holdMargins!=p.holdMargins) {
                next-=system.measures.size();continue;
            }
            top=cursors[page]+importedTop;system.page=page;
        }
        const auto& dest=settings(page);
        if(top+extent>dest.height-dest.bottom*(dest.holdMargins?1:dest.scale)) throw Stop{false,"overheight system"};
        system.y=spec?top:top-high*system.scale;
        if(system.y+system.inkTop<0)throw Stop{false,"system above page"};
        if(spec) {
            double staffBottom=0;
            for(const auto& staff:system.staves)staffBottom=std::max(staffBottom,staff.y+96*staff.scale);
            // Finale's bottom clearance follows the resized staff system even
            // when Hold Margins preserves its top/left/right placement.
            cursors[page]=system.y+(staffBottom+spec->bottom)*system.scale;
        } else cursors[page]=top+system.height+system.gap;
        result.push_back(std::move(system));
        if(spec && view.measures[next-1].id==spec->last) ++specIndex;
    }
    // Materialize only trailing pages the source explicitly marks blank.
    // Unused non-blank page records must not become accidental blank sheets;
    // pages reached by systems above are already ensured.
    if(!result.empty()) {
        std::size_t lastUsed=0;
        for(const auto& system:result) lastUsed=std::max(lastUsed,system.page);
        for(std::size_t i=lastUsed+1;i<view.pages.size() && settings(i).blank;++i) ensurePage(i);
    }
    return result;
}
void drawSystem(Build& b,const ScoreView& view,const SystemLayout& s,std::size_t index,Connections& connections) {
    b.page=s.page;
    b.out.regions.push_back({s.page,{SourceKind::System,{view.part},0,0,0,int(index+1)},
        {s.x,s.y+s.inkTop,s.width*s.scale,s.height}});
    for(const auto& staff:s.staves) {
        auto source=Source{SourceKind::Staff,{view.part,std::int16_t(staff.id)}};
        double y=s.y+staff.y*s.scale;
        b.out.regions.push_back({s.page,source,{s.x,y,s.width*s.scale,96*staff.scale*s.scale}});
        if(!s.noNames) {
            auto it=std::find_if(view.staves.begin(),view.staves.end(),[&](const auto& a){return a.id==staff.id;});
            const auto& name=index==0?it->name:it->abbreviation;
            if(!name.empty()) {auto shaped=b.shape(name,36*s.scale);b.text(name,{s.x-24*s.scale-shaped.advance,y+54*staff.scale*s.scale},36*s.scale,source);}
        }
    }
    for(const auto& m:s.measures) {b.checkpoint();drawMeasure(b,m,{s.x+m.x*s.scale,s.y},s.scale,index,connections);}
}
}
