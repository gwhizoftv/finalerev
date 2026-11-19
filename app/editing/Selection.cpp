#include "Selection.h"
#include "DocumentEdit.h"
#include <algorithm>
namespace finalerev::editing {
Selection::Selection(std::shared_ptr<MusicDocument> d) : document_(d) {}
bool Selection::valid(const SelectionValue& value,const DocumentSnapshot& snapshot) const {
    if (const auto* e = std::get_if<EntryHandle>(&value)) return bool(snapshot.entry(*e));
    if (const auto* n = std::get_if<NoteHandle>(&value)) return bool(snapshot.note(*n));
    if (const auto* r = std::get_if<MusicalRange>(&value)) {
        auto summary = snapshot.summary();
        const auto staves = snapshot.state_->model->staffIds(r->anchor.part);
        auto endpoint = [&](MusicalEndpoint e) {
            return e.document == snapshot.token() &&
                std::find(staves.begin(),staves.end(),e.staff) != staves.end() &&
                std::find(summary.measureIds.begin(),summary.measureIds.end(),e.measure) != summary.measureIds.end() &&
                bool(snapshot.entries({e.part,e.staff,e.measure,1,1}));
        };
        return r->anchor.part == r->focus.part && r->layerMask > 0 && r->layerMask <= 15 &&
            r->voiceMask > 0 && r->voiceMask <= 3 && endpoint(r->anchor) && endpoint(r->focus);
    }
    return true;
}
Result<void> Selection::set(SelectionValue value) {
    auto d = document_.lock(); if (!d) return std::unexpected(editError(EditErrorCode::Closed));
    if (auto ready = d->writable(false); !ready) return ready;
    if (d->transaction_) return std::unexpected(editError(EditErrorCode::Busy));
    if (!valid(value,d->snapshot())) return std::unexpected(editError(EditErrorCode::StaleHandle));
    if (value_ == value) return {};
    value_.swap(value); DocumentChange change; change.selection = true; d->notify(std::move(change)); return {};
}
Result<void> Selection::select(EntryHandle h) { return set(h); }
Result<void> Selection::select(NoteHandle h) { return set(h); }
Result<void> Selection::select(MusicalRange r) { return set(r); }
Result<void> Selection::extend(MusicalEndpoint e) {
    if (auto r = std::get_if<MusicalRange>(&value_)) { auto next = *r; next.focus = e; return select(next); }
    EntryHandle anchor;
    if (auto h = std::get_if<EntryHandle>(&value_)) anchor = *h;
    else if (auto n = std::get_if<NoteHandle>(&value_)) anchor = n->parent;
    else return std::unexpected(editError(EditErrorCode::Invalid));
    return select(MusicalRange{{anchor.document,anchor.context.part,anchor.context.staff,anchor.context.measure},e});
}
void Selection::clear() { (void)set(std::monostate{}); }
SelectionValue Selection::pruned(const DocumentSnapshot& snapshot) const { return valid(value_,snapshot) ? value_ : SelectionValue{}; }
bool Selection::contains(EntryHandle h) const {
    auto d = document_.lock(); if (!d || !d->entry(h)) return false;
    if (auto e = std::get_if<EntryHandle>(&value_)) return *e == h;
    if (auto n = std::get_if<NoteHandle>(&value_)) return n->parent == h;
    if (auto r = std::get_if<MusicalRange>(&value_)) {
        if (!valid(*r,d->snapshot()) || h.document != r->anchor.document || h.context.part != r->anchor.part ||
            !(r->layerMask & (1u << (h.context.layer-1))) || !(r->voiceMask & (1u << (h.context.voice-1)))) return false;
        const auto snapshot = d->snapshot();
        const auto staves = snapshot.state_->model->staffIds(r->anchor.part);
        const auto summary = snapshot.summary();
        auto within = [](const auto& order,int first,int last,int value) {
            auto a = std::find(order.begin(),order.end(),first), b = std::find(order.begin(),order.end(),last), c = std::find(order.begin(),order.end(),value);
            if (a > b) std::swap(a,b); return c >= a && c <= b && c != order.end();
        };
        return within(staves,r->anchor.staff,r->focus.staff,h.context.staff) &&
            within(summary.measureIds,r->anchor.measure,r->focus.measure,h.context.measure);
    }
    return false;
}
bool Selection::contains(NoteHandle h) const {
    auto d = document_.lock(); if (!d || !d->snapshot().note(h)) return false;
    if (auto n = std::get_if<NoteHandle>(&value_)) return *n == h;
    return contains(h.parent);
}
namespace {
MusicalEndpoint endpoint(DocumentToken token,MusicalContext c) { return {token,c.part,c.staff,c.measure}; }
// Euclidean comparison avoids overflowing products even for a difference of
// two bounded source fractions. This also works on MSVC without __int128.
bool fractionLess(std::uint64_t a,std::uint64_t b,std::uint64_t c,std::uint64_t d) {
    bool reverse=false;
    for(;;) {
        if(a/b!=c/d)return reverse?a/b>c/d:a/b<c/d;
        a%=b;c%=d;
        if(!a||!c)return reverse?bool(a):bool(c);
        std::swap(a,b);std::swap(c,d);reverse=!reverse;
    }
}
bool boundedTime(Rational r) {return r.numerator>=0&&r.numerator<=1000000000&&r.denominator>0&&r.denominator<=1000000000;}
}
Result<std::vector<MusicalContext>> Selection::contexts() const {
    auto d=document_.lock();if(!d)return std::unexpected(editError(EditErrorCode::Closed));
    const auto s=d->snapshot();
    if(!valid(value_,s))return std::unexpected(editError(EditErrorCode::StaleHandle));
    if(auto e=std::get_if<EntryHandle>(&value_))return std::vector{e->context};
    if(auto n=std::get_if<NoteHandle>(&value_))return std::vector{n->parent.context};
    std::vector<MusicalContext> result;
    if(auto r=std::get_if<MusicalRange>(&value_)) {
        auto staves=s.state_->model->staffIds(r->anchor.part), measures=s.summary().measureIds;
        auto sa=std::find(staves.begin(),staves.end(),r->anchor.staff),sz=std::find(staves.begin(),staves.end(),r->focus.staff);
        auto ma=std::find(measures.begin(),measures.end(),r->anchor.measure),mz=std::find(measures.begin(),measures.end(),r->focus.measure);
        if(sa>sz)std::swap(sa,sz);if(ma>mz)std::swap(ma,mz);
        for(auto staff=sa;staff<=sz;++staff)for(auto measure=ma;measure<=mz;++measure)
            for(unsigned layer=1;layer<=4;++layer)if(r->layerMask&(1u<<(layer-1)))
                for(unsigned voice=1;voice<=2;++voice)if(r->voiceMask&(1u<<(voice-1)))
                    result.push_back({r->anchor.part,std::int16_t(*staff),std::int16_t(*measure),layer,voice});
    }
    return result;
}
Result<void> Selection::navigate(Navigation direction,MusicalContext fallback,bool extendRange) {
    auto d=document_.lock();if(!d)return std::unexpected(editError(EditErrorCode::Closed));
    const auto s=d->snapshot();
    if(!valid(value_,s))return std::unexpected(editError(EditErrorCode::StaleHandle));
    MusicalContext c=fallback;std::optional<EntryHandle> handle;
    if(auto e=std::get_if<EntryHandle>(&value_))handle=*e;
    if(auto n=std::get_if<NoteHandle>(&value_))handle=n->parent;
    if(handle)c=handle->context;
    auto range=std::get_if<MusicalRange>(&value_);
    if(range){c.part=range->focus.part;c.staff=range->focus.staff;c.measure=range->focus.measure;}
    if(c.layer<1||c.layer>4||c.voice<1||c.voice>2)return std::unexpected(editError(EditErrorCode::Invalid));
    const auto staves=s.state_->model->staffIds(c.part), measures=s.summary().measureIds;
    auto staff=std::find(staves.begin(),staves.end(),c.staff), measure=std::find(measures.begin(),measures.end(),c.measure);
    if(staff==staves.end()||measure==measures.end())return std::unexpected(editError(EditErrorCode::Invalid));
    auto values=s.entries(c);if(!values)return std::unexpected(values.error());
    auto current=handle?std::find_if(values->begin(),values->end(),[&](const auto& e){return e.handle==*handle;}):values->end();
    if(direction==Navigation::PreviousNote||direction==Navigation::NextNote) {
        if(current==values->end()||current->notes.empty())return std::unexpected(editError(EditErrorCode::Invalid));
        auto n=std::get_if<NoteHandle>(&value_);
        auto i=n?std::find_if(current->notes.begin(),current->notes.end(),[&](const auto& v){return v.handle==*n;}):current->notes.end();
        std::size_t index=i==current->notes.end()?0:std::size_t(i-current->notes.begin());
        if(i!=current->notes.end())index=(index+current->notes.size()+(direction==Navigation::NextNote?1:-1))%current->notes.size();
        return select(current->notes[index].handle);
    }
    if(!handle&&!range&&!extendRange) {
        if(!values->empty())return select(values->front().handle);
        return select(MusicalRange{endpoint(s.token(),c),endpoint(s.token(),c),1u<<(c.layer-1),1u<<(c.voice-1)});
    }
    const bool horizontal=direction==Navigation::Previous||direction==Navigation::Next;
    const int step=direction==Navigation::Previous||direction==Navigation::StaffAbove?-1:1;
    if(!extendRange&&horizontal&&current!=values->end()) {
        if(step<0&&current!=values->begin())return select(std::prev(current)->handle);
        if(step>0&&std::next(current)!=values->end())return select(std::next(current)->handle);
    }
    auto old=c;
    if(horizontal) {
        if((step<0&&measure==measures.begin())||(step>0&&std::next(measure)==measures.end()))return {};
        c.measure=std::int16_t(*(measure+step));
    } else {
        if((step<0&&staff==staves.begin())||(step>0&&std::next(staff)==staves.end()))return {};
        c.staff=std::int16_t(*(staff+step));
    }
    if(extendRange) {
        auto r=range?*range:MusicalRange{endpoint(s.token(),old),endpoint(s.token(),old),1u<<(c.layer-1),1u<<(c.voice-1)};
        r.focus=endpoint(s.token(),c);return select(r);
    }
    auto next=s.entries(c);if(!next)return std::unexpected(next.error());
    if(next->empty())return select(MusicalRange{endpoint(s.token(),c),endpoint(s.token(),c),1u<<(c.layer-1),1u<<(c.voice-1)});
    auto target=next->begin();
    if(horizontal&&step<0)target=std::prev(next->end());
    if(!horizontal&&current!=values->end()) {
        auto onset=current->onset;
        if(!boundedTime(onset))return std::unexpected(editError(EditErrorCode::Unsupported));
        std::uint64_t bestA=0,bestB=0;
        for(auto i=next->begin();i!=next->end();++i) {
            auto t=i->onset;if(!boundedTime(t))return std::unexpected(editError(EditErrorCode::Unsupported));
            auto delta=t.numerator*onset.denominator-onset.numerator*t.denominator;
            auto a=std::uint64_t(delta<0?-delta:delta),b=std::uint64_t(t.denominator*onset.denominator);
            if(!bestB||fractionLess(a,b,bestA,bestB)){target=i;bestA=a;bestB=b;}
        }
    }
    return select(target->handle);
}

}
