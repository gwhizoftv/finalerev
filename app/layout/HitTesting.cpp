#include "HitTesting.h"
#include <algorithm>
#include <cmath>
#include <map>
#include <tuple>

namespace finalerev::layout {
namespace {
Point center(Rect r) { return {r.x+r.width/2,r.y+r.height/2}; }
double squared(Point a,Point b) { return (a.x-b.x)*(a.x-b.x)+(a.y-b.y)*(a.y-b.y); }
bool notehead(const Primitive& p) {
    const auto* glyph=std::get_if<MusicGlyph>(&p.drawing);
    return glyph && glyph->semantic.starts_with("notehead");
}
struct Candidate {
    int tier{};         // 0: notehead/entry ink contains the point; 1: padded pick or other note symbol.
    bool entryOnly{};   // Notes outrank entry stems/rests at the same tier.
    double distance{};
    EntryHandle entry;
    std::optional<NoteHandle> note;
    auto rank() const { return std::tuple{tier,entryOnly,distance,entry.entry,note?note->note:NoteId{}}; }
};
void unite(std::vector<std::pair<std::size_t,Rect>>& out,std::size_t page,Rect r) {
    for(auto& [p,rect]:out) if(p==page) { rect=united(rect,r); return; }
    out.emplace_back(page,r);
}
}

bool currentList(const DisplayList& list,const LayoutKey& expected,const DocumentSnapshot& snapshot) {
    return list.outcome!=Outcome::Failed && list.outcome!=Outcome::Cancelled && canPublish(expected,list.key) &&
        list.key.document==snapshot.token() && list.key.revision==snapshot.revision();
}

HitResult hitTest(const DisplayList& list,const LayoutKey& expected,const DocumentSnapshot& snapshot,const HitQuery& q) {
    HitResult result;
    if(!currentList(list,expected,snapshot)) { result.status=HitStatus::Stale; return result; }
    if(!std::isfinite(q.point.x) || !std::isfinite(q.point.y) || q.page>=list.pages.size() ||
        q.layer<1 || q.layer>4 || q.voice<1 || q.voice>2) { result.status=HitStatus::Invalid; return result; }
    const auto& page=list.pages[q.page];
    if(!page.bounds.contains(q.point)) return result;
    const auto first=std::min(page.first,list.hits.size()),last=std::min(page.first+page.count,list.hits.size());
    // Chord members are ranked by their own notehead, so accidental or ledger
    // ink cannot make a neighbouring member unreachable.
    std::map<NoteHandle,Point> heads;
    for(auto i=first;i<last;++i) {
        const auto& source=list.hits[i].source;
        if(source.kind==SourceKind::Note && source.editableNote && notehead(list.primitives[i]))
            heads.emplace(*source.editableNote,center(list.hits[i].ink));
    }
    std::map<std::pair<EntryId,NoteId>,Candidate> best;
    for(auto i=first;i<last;++i) {
        const auto& hit=list.hits[i];const auto& source=hit.source;
        if((source.kind!=SourceKind::Note && source.kind!=SourceKind::Entry) || source.entry<=0 ||
            source.context.layer!=q.layer || source.context.voice!=q.voice) continue;
        if(source.kind==SourceKind::Note && !source.editableNote) continue; // Ambiguous legacy identity.
        const bool ink=hit.ink.contains(q.point);
        if(!ink && !hit.pick.contains(q.point)) continue;
        Candidate c;
        c.entry={list.key.document,source.context,source.entry};
        if(source.kind==SourceKind::Note) {
            c.note=*source.editableNote;
            if(c.note->parent!=c.entry) continue;
        }
        c.entryOnly=!c.note;
        c.tier=ink && (!c.note || notehead(list.primitives[i])) ? 0 : 1;
        auto head=c.note?heads.find(*c.note):heads.end();
        c.distance=squared(q.point,head!=heads.end()?head->second:center(hit.ink));
        std::pair<EntryId,NoteId> key{c.entry.entry,c.note?c.note->note:NoteId(0xffff)};
        auto [found,inserted]=best.emplace(key,c);
        if(!inserted && c.rank()<found->second.rank()) found->second=c;
    }
    std::vector<Candidate> ranked;
    for(const auto& [key,c]:best) ranked.push_back(c);
    std::sort(ranked.begin(),ranked.end(),[](const auto& a,const auto& b){return a.rank()<b.rank();});
    auto& target=result.target;target.page=q.page;
    if(!ranked.empty()) {
        const auto& chosen=ranked[q.cycle%ranked.size()];
        const bool valid=chosen.note ? bool(snapshot.note(*chosen.note)) : bool(snapshot.entry(chosen.entry));
        if(!valid) { result.status=HitStatus::Stale; return result; }
        target.kind=chosen.note?HitKind::Note:HitKind::Entry;
        target.context=chosen.entry.context;target.entry=chosen.entry;target.note=chosen.note;
        target.candidates=ranked.size();
        target.caret=findAnchor(list,chosen.entry.context,chosen.entry.entry);
        result.status=HitStatus::Hit;
        return result;
    }
    // Background: the staff/measure cell under the point, extended above and
    // below each staff by its own height so ledger-line space remains reachable.
    const Region* cell=nullptr;std::tuple<double,double,std::size_t> cellRank{};
    for(std::size_t i=0;i<list.regions.size();++i) {
        const auto& r=list.regions[i];
        if(r.page!=q.page || r.source.kind!=SourceKind::Measure) continue;
        const auto& b=r.bounds;
        if(q.point.x<b.x || q.point.x>b.right() || q.point.y<b.y-b.height || q.point.y>b.bottom()+b.height) continue;
        std::tuple<double,double,std::size_t> rank{std::abs(q.point.y-(b.y+b.height/2)),-b.x,i};
        if(!cell || rank<cellRank) { cell=&r;cellRank=rank; }
    }
    if(!cell) return result;
    target.kind=HitKind::Measure;
    target.context={cell->source.context.part,cell->source.context.staff,cell->source.context.measure,q.layer,q.voice};
    for(const auto& anchor:list.anchors)
        if(anchor.page==q.page && anchor.context==target.context &&
            (!target.caret || std::abs(anchor.x-q.point.x)<std::abs(target.caret->x-q.point.x)))
            target.caret=anchor; // Strict comparison: ties keep the earlier boundary.
    result.status=HitStatus::Hit;
    return result;
}

std::optional<InsertionAnchor> findAnchor(const DisplayList& list,MusicalContext context,std::optional<EntryId> before) {
    for(const auto& anchor:list.anchors)
        if(anchor.context==context && (before ? anchor.before && anchor.before->entry==*before : !anchor.before))
            return anchor;
    return std::nullopt;
}

std::vector<std::pair<std::size_t,Rect>> entryBounds(const DisplayList& list,EntryHandle h) {
    std::vector<std::pair<std::size_t,Rect>> out;
    if(h.document!=list.key.document) return out;
    for(const auto& hit:list.hits)
        if((hit.source.kind==SourceKind::Entry || hit.source.kind==SourceKind::Note) &&
            hit.source.entry==h.entry && hit.source.context==h.context) unite(out,hit.page,hit.ink);
    return out;
}
std::vector<std::pair<std::size_t,Rect>> noteBounds(const DisplayList& list,NoteHandle h) {
    std::vector<std::pair<std::size_t,Rect>> out;
    if(h.parent.document!=list.key.document) return out;
    for(const auto& hit:list.hits)
        if(hit.source.kind==SourceKind::Note && hit.source.editableNote==h) unite(out,hit.page,hit.ink);
    return out;
}
std::vector<std::pair<std::size_t,Rect>> cellBounds(const DisplayList& list,std::uint16_t part,std::int16_t staff,std::int16_t measure) {
    std::vector<std::pair<std::size_t,Rect>> out;
    for(const auto& r:list.regions)
        if(r.source.kind==SourceKind::Measure && r.source.context.part==part &&
            r.source.context.staff==staff && r.source.context.measure==measure) out.emplace_back(r.page,r.bounds);
    return out;
}
}
