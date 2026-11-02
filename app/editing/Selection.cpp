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
}
