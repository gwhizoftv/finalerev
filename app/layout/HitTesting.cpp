#include "HitTesting.h"
#include <algorithm>
#include <limits>
#include <numeric>
#include <tuple>

namespace finalerev::layout {
namespace {
bool onPage(const DisplayList& d,std::size_t page,Point p) {
    return std::isfinite(p.x)&&std::isfinite(p.y)&&page<d.pages.size()&&d.pages[page].bounds.contains(p);
}
bool head(const Primitive& p) {
    auto glyph=std::get_if<MusicGlyph>(&p.drawing);
    return glyph&&glyph->semantic.starts_with("notehead");
}
bool equalTime(Rational a,Rational b) {
    auto bounded=[](Rational r){return r.denominator>0&&r.denominator<=1000000000&&r.numerator>=0&&r.numerator<=1000000000;};
    return bounded(a)&&bounded(b)&&a.numerator*b.denominator==b.numerator*a.denominator;
}
}
Result<void> HitTesting::validate(const DisplayList& d,const DocumentSnapshot& s,const LayoutKey& expected) {
    if(!canPublish(d.key,expected)||s.token()!=d.key.document||s.revision()!=d.key.revision)
        return std::unexpected(editError(EditErrorCode::StaleHandle));
    if(d.outcome==Outcome::Failed||d.outcome==Outcome::Cancelled)
        return std::unexpected(editError(EditErrorCode::Invalid));
    // A retained snapshot can outlive its session. Probe a real context to apply
    // the document facade's lifetime checks even for an otherwise empty hit.
    auto region=std::find_if(d.regions.begin(),d.regions.end(),[](const auto& r){return r.source.kind==SourceKind::Measure;});
    if(region==d.regions.end())return std::unexpected(editError(EditErrorCode::Invalid));
    auto entries=s.entries(region->source.context);
    if(!entries&&entries.error().code==EditErrorCode::Closed)return std::unexpected(entries.error());
    return {};
}
Result<std::vector<HitTarget>> HitTesting::targets(const DisplayList& d,const DocumentSnapshot& s,const LayoutKey& key,
    std::size_t page,Point point,unsigned layer,unsigned voice) {
    if(auto ok=validate(d,s,key);!ok)return std::unexpected(ok.error());
    if(layer<1||layer>4||voice<1||voice>2||!std::isfinite(point.x)||!std::isfinite(point.y))
        return std::unexpected(editError(EditErrorCode::Invalid));
    struct Candidate {HitTarget target;int rank;double distance;};
    std::vector<Candidate> candidates;
    if(!onPage(d,page,point)||!d.editable)return std::vector<HitTarget>{};
    for(const auto& p:d.primitives) {
        const auto& src=p.source;
        if(p.page!=page||src.context.layer!=layer||src.context.voice!=voice||src.entry<=0)continue;
        bool note=src.kind==SourceKind::Note&&head(p)&&src.editableNote.has_value();
        if(!note&&src.kind!=SourceKind::Entry)continue;
        EntryHandle entry{d.key.document,src.context,src.entry};
        Rect pick=p.ink.padded(d.pickPadding);
        if(!pick.contains(point))continue;
        if(note?!s.note(*src.editableNote):!s.entry(entry))continue;
        const auto* glyph=std::get_if<MusicGlyph>(&p.drawing);
        bool rest=glyph&&glyph->semantic.starts_with("rest");
        int rank=(p.ink.contains(point)&&(note||rest)?0:2)+(note?0:1);
        double dx=point.x-(p.ink.x+p.ink.width/2),dy=point.y-(p.ink.y+p.ink.height/2);
        candidates.push_back({{entry,note?src.editableNote:std::nullopt,p.ink},rank,dx*dx+dy*dy});
    }
    std::sort(candidates.begin(),candidates.end(),[](const auto& a,const auto& b){
        return std::tie(a.rank,a.distance,a.target.entry,a.target.note)<std::tie(b.rank,b.distance,b.target.entry,b.target.note);});
    std::vector<HitTarget> result;
    for(const auto& c:candidates)if(std::none_of(result.begin(),result.end(),[&](const auto& v){return v.entry==c.target.entry&&v.note==c.target.note;}))result.push_back(c.target);
    return result;
}
Result<std::optional<MusicalContext>> HitTesting::context(const DisplayList& d,const DocumentSnapshot& s,const LayoutKey& key,
    std::size_t page,Point point,unsigned layer,unsigned voice) {
    if(auto ok=validate(d,s,key);!ok)return std::unexpected(ok.error());
    if(layer<1||layer>4||voice<1||voice>2||!std::isfinite(point.x)||!std::isfinite(point.y))return std::unexpected(editError(EditErrorCode::Invalid));
    const Region* best=nullptr;
    if(onPage(d,page,point))for(const auto& r:d.regions)
        if(r.page==page&&r.source.kind==SourceKind::Measure&&r.bounds.contains(point)&&
            (!best||r.bounds.x>best->bounds.x))best=&r;
    if(!best)return std::optional<MusicalContext>{};
    auto c=best->source.context;c.layer=layer;c.voice=voice;
    auto entries=s.entries(c);if(!entries)return std::unexpected(entries.error());
    return std::optional{c};
}
Result<std::optional<InsertionBoundary>> HitTesting::insertion(const DisplayList& d,const DocumentSnapshot& s,const LayoutKey& key,
    std::size_t page,Point point,MusicalContext context) {
    if(auto ok=validate(d,s,key);!ok)return std::unexpected(ok.error());
    if(!std::isfinite(point.x)||!std::isfinite(point.y))return std::unexpected(editError(EditErrorCode::Invalid));
    const InsertionBoundary* best=nullptr;double distance=std::numeric_limits<double>::infinity();
    if(onPage(d,page,point)&&d.editable)for(const auto& b:d.insertions)if(b.page==page&&b.context==context) {
        double delta=std::abs(point.x-(b.caret.x+b.caret.width/2));
        if(delta<distance){best=&b;distance=delta;}
    }
    if(!best)return std::optional<InsertionBoundary>{};
    auto entries=s.entries(context);if(!entries)return std::unexpected(entries.error());
    Rational onset{};
    if(best->before) {
        auto e=s.entry(*best->before);if(!e)return std::unexpected(e.error());
        if(e->handle.context!=context)return std::unexpected(editError(EditErrorCode::StaleHandle));
        onset=e->onset;
    } else if(!entries->empty()) {
        auto a=entries->back().onset,b=entries->back().effectiveDuration;
        if(a.denominator<=0||a.denominator>1000000000||b.denominator<=0||b.denominator>1000000000||
            a.numerator<0||a.numerator>1000000000||b.numerator<0||b.numerator>1000000000)
            return std::unexpected(editError(EditErrorCode::Invalid));
        onset={a.numerator*b.denominator+b.numerator*a.denominator,a.denominator*b.denominator};
        // Values generated by layout are reduced; reduce before bounded compare.
        auto g=std::gcd(onset.numerator,onset.denominator);onset={onset.numerator/g,onset.denominator/g};
    }
    if(!equalTime(onset,best->onset))return std::unexpected(editError(EditErrorCode::StaleHandle));
    return std::optional{*best};
}
std::vector<Region> HitTesting::highlights(const DisplayList& d,EntryHandle entry,std::optional<NoteHandle> note) {
    std::vector<Region> result;
    if(entry.document!=d.key.document)return result;
    for(const auto& p:d.primitives)if(p.source.context==entry.context&&p.source.entry==entry.entry&&
        ((note&&p.source.editableNote==note&&head(p))||(!note&&(p.source.kind==SourceKind::Entry||head(p))))) {
        auto found=std::find_if(result.begin(),result.end(),[&](const auto& r){return r.page==p.page;});
        if(found==result.end())result.push_back({p.page,p.source,p.ink.padded(4)});else found->bounds=united(found->bounds,p.ink.padded(4));
    }
    return result;
}
std::vector<Region> HitTesting::highlights(const DisplayList& d,const std::vector<MusicalContext>& contexts) {
    std::vector<Region> result;
    for(const auto& r:d.regions)if(r.source.kind==SourceKind::Measure&&std::any_of(contexts.begin(),contexts.end(),[&](const auto& c){
        return c.part==r.source.context.part&&c.staff==r.source.context.staff&&c.measure==r.source.context.measure;}))result.push_back(r);
    return result;
}
}
