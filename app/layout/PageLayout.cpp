#include "PageLayout.h"
#include "SystemLayout.h"
#include "GlyphMapping.h"
#include <algorithm>
#include <limits>
#include <sstream>

namespace finalerev::layout {
using localization::TextId;
std::string LayoutOptions::fingerprint() const {
    std::ostringstream s; s.precision(17);
    s << "layout-1:" << maxPrimitives << ':' << maxPages << ':' << pickPadding << ':' << budget.count();
    return s.str();
}
namespace detail {
void Build::checkpoint() {
    if (options.cancelled && options.cancelled()) throw Stop{true, {}};
    if (options.clock() - start > options.budget) throw Stop{false, "deadline"};
}
void Build::diagnostic(TextId code, std::string value, MusicalContext context) {
    out.outcome = Outcome::Partial;
    for (auto& d : out.diagnostics) if (d.code == code && d.value == value && d.context == context) { ++d.count; return; }
    const bool fatal = code == TextId::LayoutLimit || code == TextId::LayoutInvalid;
    if (fatal) {
        // A failure must remain actionable even after projection fills the cap.
        // Preserve the overflow summary and count each displaced diagnostic.
        if (out.diagnostics.size() == 200) {
            if (out.diagnostics.back().code != TextId::LayoutMoreDiagnostics)
                out.diagnostics.back() = {TextId::LayoutMoreDiagnostics,TextId::NotationOther,{}, {},1};
            out.diagnostics.erase(out.diagnostics.end()-2);
            ++out.diagnostics.back().count;
        }
        out.diagnostics.insert(out.diagnostics.begin(),{code,TextId::NotationOther,context,std::move(value)});
    }
    else if (out.diagnostics.size() < 200) out.diagnostics.push_back({code,TextId::NotationOther,context,std::move(value)});
    else if (out.diagnostics.back().code == TextId::LayoutMoreDiagnostics) ++out.diagnostics.back().count;
    else out.diagnostics.back() = {TextId::LayoutMoreDiagnostics,TextId::NotationOther,{}, {},2};
}
GlyphMetric Build::measure(const std::string& name, double size) {
    if (!(size > 0 && size < 100000)) throw Stop{false,"glyph size"};
    auto code = glyphCodepoint(name);
    auto m = code ? metrics.glyph(music, code, size) : std::nullopt;
    if (!m || !m->glyph) {
        diagnostic(TextId::LayoutMissingGlyph,name);
        return {0,size/4, {0,-size/4,size/4,size/4}};
    }
    if (!m->ink.valid() || !std::isfinite(m->advance) || m->advance < 0 || m->advance > 100000)
        throw Stop{false,"font metrics"};
    return *m;
}
ShapedText Build::shape(const std::string& text, double size) {
    if (text.size() > 100000 || !(size > 0 && size < 100000)) throw Stop{false,"text size"};
    auto shaped = metrics.shape(text,size);
    if (!shaped || !shaped->ink.valid() || !std::isfinite(shaped->advance)) throw Stop{false,"text metrics"};
    for (const auto& run : shaped->runs) {
        if (run.font.postScript != "Helvetica") diagnostic(TextId::LayoutTextFontSubstitution,run.font.postScript);
        if (std::find(out.fonts.begin(),out.fonts.end(),run.font) == out.fonts.end()) out.fonts.push_back(run.font);
        for (const auto& g : run.glyphs)
            if (!g.ink.valid() || !std::isfinite(g.origin.x) || !std::isfinite(g.origin.y)) throw Stop{false,"text glyph"};
    }
    return std::move(*shaped);
}
void Build::add(Drawing drawing, Rect ink, Source source) {
    if (out.primitives.size()+out.insertions.size() >= std::min<std::size_t>(options.maxPrimitives,2000000)) throw Stop{false,"primitives"};
    if (!ink.valid() || std::abs(ink.x)+std::abs(ink.y)+ink.width+ink.height > 1e8 || page >= out.pages.size())
        throw Stop{false,"geometry"};
    out.primitives.push_back({page,ink,out.pages[page].bounds,source,std::move(drawing)});
    out.hits.push_back({page,source,ink,ink.padded(options.pickPadding)});
}
Rect Build::glyph(const std::string& name, Point origin, double size, Source source) {
    auto m = measure(name,size);
    auto ink = m.ink.moved(origin);
    if (m.glyph) add(MusicGlyph{name,glyphCodepoint(name),music,m.glyph,origin,size},ink,source);
    else marker(origin,source.context);
    return ink;
}
Rect Build::text(const std::string& value, Point origin, double size, Source source) {
    auto shaped = shape(value,size); auto ink = shaped.ink.moved(origin);
    add(Text{value,std::move(shaped),origin,size},ink,source); return ink;
}
void Build::line(Point a, Point b, double width, Source source) {
    add(Line{a,b,width},{std::min(a.x,b.x)-width/2,std::min(a.y,b.y)-width/2,
        std::abs(a.x-b.x)+width,std::abs(a.y-b.y)+width},source);
}
void Build::curve(Point a, Point b, Point c, Point d, double width, Source source) {
    // Exact cubic extrema, including stroke extents.
    Rect bounds{std::min(a.x,d.x),std::min(a.y,d.y),std::abs(a.x-d.x),std::abs(a.y-d.y)};
    auto extrema = [&](double p0,double p1,double p2,double p3, bool x) {
        double qa=-p0+3*p1-3*p2+p3,qb=2*(p0-2*p1+p2),qc=p1-p0;
        std::vector<double> roots;
        if (std::abs(qa)<1e-12) { if (std::abs(qb)>1e-12) roots.push_back(-qc/qb); }
        else if (double disc=qb*qb-4*qa*qc; disc>=0) {
            roots.push_back((-qb+std::sqrt(disc))/(2*qa)); roots.push_back((-qb-std::sqrt(disc))/(2*qa));
        }
        for(double t:roots) if(t>0 && t<1) {
            double u=1-t, v=u*u*u*p0+3*u*u*t*p1+3*u*t*t*p2+t*t*t*p3;
            bounds=united(bounds,x ? Rect{v,a.y,0,0} : Rect{a.x,v,0,0});
        }
    };
    extrema(a.x,b.x,c.x,d.x,true); extrema(a.y,b.y,c.y,d.y,false);
    add(Curve{a,b,c,d,width},bounds.padded(width/2),source);
}
void Build::marker(Point p, MusicalContext c) { text("!",p,36,{SourceKind::Diagnostic,c}); }
}

std::shared_ptr<const DisplayList> PageLayout::build(const ScoreView& view, FontMetrics& fonts, const LayoutOptions& options) {
    detail::Build b{{},fonts,options,{},options.clock()};
    b.out.editable=!view.legacy;
    b.out.pickPadding=options.pickPadding;
    b.out.key={view.token,view.revision,options.generation,view.part,1,options.fingerprint(),fonts.fingerprint()};
    try {
        if (view.measures.empty() || view.measures.size()>10000 || view.staves.empty() || view.staves.size()>256 ||
            !std::isfinite(options.pickPadding) || options.pickPadding<0 || options.pickPadding>1000)
            throw detail::Stop{false,"input limits"};
        std::size_t entryCount=0;
        for(const auto& measure:view.measures) {
            b.checkpoint();
            if(measure.staves.size()>256)throw detail::Stop{false,"staff measures"};
            for(const auto& staff:measure.staves) {
                if(staff.entries.size()>200000-entryCount)throw detail::Stop{false,"entries"};
                entryCount+=staff.entries.size();
            }
        }
        auto font=fonts.resolve("Bravura");
        if (!font || font->postScript != "Bravura") {
            b.diagnostic(TextId::LayoutMissingFont,"Bravura"); throw detail::Stop{false,"Bravura"};
        }
        b.music=*font; b.out.fonts.push_back(*font);
        b.out.diagnostics=view.diagnostics;
        if (b.out.diagnostics.size()>200) {
            auto excess=b.out.diagnostics.size()-199;
            b.out.diagnostics.resize(200);
            b.out.diagnostics.back()={TextId::LayoutMoreDiagnostics,TextId::NotationOther,{},{},std::int64_t(excess)};
        }
        if (view.partial) b.out.outcome=Outcome::Partial;
        if (!view.musicFont.empty() && view.musicFont!="Bravura") b.diagnostic(TextId::LayoutFontSubstitution,view.musicFont);
        if (view.legacy) b.diagnostic(TextId::LayoutLegacyCoverage);
        auto systems=detail::arrangeSystems(b,view);
        detail::Connections connections;
        for(std::size_t i=0;i<systems.size();++i) { b.checkpoint(); detail::drawSystem(b,view,systems[i],i,connections); }
        detail::drawTies(b,connections);
        for(std::size_t p=0;p<b.out.pages.size();++p) {
            b.checkpoint(); b.page=p;
            const auto& bounds=b.out.pages[p].bounds;
            if (view.texts.empty() && p==0 && !view.title.empty()) {
                auto shaped=b.shape(view.title,64);
                b.text(view.title,{(bounds.width-shaped.advance)/2,108},64,{SourceKind::Text,{view.part}});
            }
            for(const auto& t:view.texts) {
                int number=int(p+1);
                if(number<t.firstPage || (t.lastPage && number>t.lastPage) || (t.parity && (number%2 ? 1:2)!=t.parity)) continue;
                std::string value=t.text;
                for(auto [tag,replacement]:{std::pair{std::string("^page()"),std::to_string(number)},
                    std::pair{std::string("^totpages()"),std::to_string(b.out.pages.size())}}) {
                    std::size_t pos=0; while((pos=value.find(tag,pos))!=std::string::npos) { value.replace(pos,tag.size(),replacement);pos+=replacement.size(); }
                }
                if(t.family!="Helvetica" && !t.family.empty()) b.diagnostic(TextId::LayoutTextFontSubstitution,t.family);
                const auto& settings=p<view.pages.size()?view.pages[p]:view.defaults;
                double scale=settings.scale, size=t.size*scale;
                double marginScale=settings.holdMargins?1:scale;
                auto shaped=b.shape(value,size);
                double left=t.pageEdgeX?0:settings.left*marginScale, right=bounds.width-(t.pageEdgeX?0:settings.right*marginScale);
                double top=t.pageEdgeY?0:settings.top*marginScale, bottom=bounds.height-(t.pageEdgeY?0:settings.bottom*marginScale);
                double x=left+(t.horizontal==1?(right-left-shaped.advance)/2:t.horizontal==2?right-left-shaped.advance:0)+t.x*scale;
                double y=top+(t.vertical==1?(bottom-top)/2:t.vertical==2?bottom-top:0)+t.y*scale;
                b.text(value,{x,y},size,{SourceKind::Text,{view.part},0,0,0,t.id});
            }
        }
        std::stable_sort(b.out.primitives.begin(),b.out.primitives.end(),[](const auto& a,const auto& c){return a.page<c.page;});
        std::size_t cursor=0;
        for(std::size_t p=0;p<b.out.pages.size();++p) {
            b.out.pages[p].first=cursor;
            while(cursor<b.out.primitives.size() && b.out.primitives[cursor].page==p) ++cursor;
            b.out.pages[p].count=cursor-b.out.pages[p].first;
        }
    } catch(const detail::Stop& e) {
        if (!e.cancelled) b.diagnostic(TextId::LayoutLimit,e.reason);
        b.out.outcome=e.cancelled?Outcome::Cancelled:Outcome::Failed;
        b.out.pages.clear(); b.out.primitives.clear();b.out.hits.clear();b.out.regions.clear();b.out.insertions.clear();
    } catch(const std::exception& e) {
        b.diagnostic(TextId::LayoutInvalid,e.what()); b.out.outcome=Outcome::Failed;
        b.out.pages.clear();b.out.primitives.clear();b.out.hits.clear();b.out.regions.clear();b.out.insertions.clear();
    }
    b.out.key.fonts=fonts.fingerprint();
    return std::make_shared<const DisplayList>(std::move(b.out));
}
}
