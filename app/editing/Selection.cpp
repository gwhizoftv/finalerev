#include "Selection.h"
#include "DocumentEdit.h"
#include <algorithm>
#include <cstdint>
namespace finalerev::editing {
namespace {
// Numeric onset ordering with the same int64 cross-multiplication bounds the
// command layer uses; uncomparable rationals fail the navigation instead of
// silently misordering.
bool comparableOnset(Rational t) {
    return t.denominator > 0 && t.denominator <= INT32_MAX && t.numerator >= 0 && t.numerator <= INT32_MAX;
}
bool lessOnset(Rational a, Rational b) {
    return a.numerator * b.denominator < b.numerator * a.denominator;
}
unsigned firstLayer(unsigned mask) {
    for (unsigned layer = 1; layer <= 4; ++layer) if (mask & (1u << (layer - 1))) return layer;
    return 1;
}
}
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
Result<void> Selection::extendEndpoint(MusicalEndpoint e) {
    if (auto r = std::get_if<MusicalRange>(&value_)) { auto next = *r; next.focus = e; return select(next); }
    EntryHandle anchor;
    if (auto h = std::get_if<EntryHandle>(&value_)) anchor = *h;
    else if (auto n = std::get_if<NoteHandle>(&value_)) anchor = n->parent;
    else return std::unexpected(editError(EditErrorCode::Invalid));
    if (anchor.context.layer < 1 || anchor.context.layer > 4 || anchor.context.voice < 1 || anchor.context.voice > 2)
        return std::unexpected(editError(EditErrorCode::Invalid));
    return select(MusicalRange{{anchor.document, anchor.context.part, anchor.context.staff, anchor.context.measure},
        e, 1u << (anchor.context.layer - 1), 1u << (anchor.context.voice - 1)});
}
namespace {
struct StepAnchor { EntryHandle handle; Rational onset; };
Result<StepAnchor> stepAnchor(const SelectionValue& value, const DocumentSnapshot& snapshot, StepDirection direction) {
    auto entriesAt = [&](MusicalContext c) -> Result<std::vector<EntryView>> {
        c.voice = 1;
        return snapshot.entries(c);
    };
    if (auto h = std::get_if<EntryHandle>(&value)) {
        auto entry = snapshot.entry(*h);
        if (!entry || !comparableOnset(entry->onset)) return std::unexpected(editError(EditErrorCode::StaleHandle));
        return StepAnchor{entry->handle, entry->onset};
    }
    if (auto n = std::get_if<NoteHandle>(&value)) {
        auto entry = snapshot.entry(n->parent);
        if (!entry || !comparableOnset(entry->onset)) return std::unexpected(editError(EditErrorCode::StaleHandle));
        return StepAnchor{entry->handle, entry->onset};
    }
    if (auto r = std::get_if<MusicalRange>(&value)) {
        MusicalContext c{r->anchor.part, r->focus.staff, r->focus.measure, firstLayer(r->layerMask), 1};
        auto all = entriesAt(c);
        if (!all || all->empty()) return std::unexpected(editError(EditErrorCode::Invalid));
        const auto& entry = direction == StepDirection::Next ? all->front() : all->back();
        if (!comparableOnset(entry.onset)) return std::unexpected(editError(EditErrorCode::Invalid));
        return StepAnchor{entry.handle, entry.onset};
    }
    return std::unexpected(editError(EditErrorCode::Invalid));
}
Result<std::vector<EntryView>> orderedEntries(const DocumentSnapshot& snapshot, MusicalContext c) {
    c.voice = 1;
    auto all = snapshot.entries(c);
    if (!all) return std::unexpected(all.error());
    for (const auto& e : *all) if (!comparableOnset(e.onset)) return std::unexpected(editError(EditErrorCode::Invalid));
    std::stable_sort(all->begin(), all->end(),
        [](const EntryView& a, const EntryView& c) { return lessOnset(a.onset, c.onset); });
    return all;
}
} // namespace
Result<EntryHandle> Selection::stepEntry(StepDirection direction) const {
    auto d = document_.lock(); if (!d) return std::unexpected(editError(EditErrorCode::Closed));
    const auto snapshot = d->snapshot();
    auto anchor = stepAnchor(value_, snapshot, direction);
    if (!anchor) return std::unexpected(anchor.error());
    const auto& context = anchor->handle.context;
    auto all = orderedEntries(snapshot, context);
    if (!all) return std::unexpected(all.error());
    std::size_t index = all->size();
    for (std::size_t i = 0; i < all->size(); ++i)
        if ((*all)[i].handle == anchor->handle) { index = i; break; }
    if (index >= all->size()) return std::unexpected(editError(EditErrorCode::StaleHandle));
    if (direction == StepDirection::Next && index + 1 < all->size()) return (*all)[index + 1].handle;
    if (direction == StepDirection::Previous && index > 0) return (*all)[index - 1].handle;
    // Cross into the adjacent measure in summary order, skipping empties.
    const auto measures = snapshot.summary().measureIds;
    auto at = std::find(measures.begin(), measures.end(), context.measure);
    if (at == measures.end()) return std::unexpected(editError(EditErrorCode::Invalid));
    while (true) {
        if (direction == StepDirection::Next) { if (++at == measures.end()) break; }
        else { if (at == measures.begin()) break; --at; }
        auto next = orderedEntries(snapshot, {context.part, context.staff, static_cast<std::int16_t>(*at), context.layer, 1});
        if (!next || next->empty()) continue;
        return direction == StepDirection::Next ? next->front().handle : next->back().handle;
    }
    return std::unexpected(editError(EditErrorCode::Invalid));
}
Result<EntryHandle> Selection::stepStaff(StepDirection direction) const {
    auto d = document_.lock(); if (!d) return std::unexpected(editError(EditErrorCode::Closed));
    const auto snapshot = d->snapshot();
    auto anchor = stepAnchor(value_, snapshot, direction);
    if (!anchor) return std::unexpected(anchor.error());
    const auto& context = anchor->handle.context;
    const auto staves = snapshot.state_->model->staffIds(context.part);
    auto at = std::find(staves.begin(), staves.end(), context.staff);
    if (at == staves.end()) return std::unexpected(editError(EditErrorCode::Invalid));
    if (direction == StepDirection::Next) { if (++at == staves.end()) return std::unexpected(editError(EditErrorCode::Invalid)); }
    else { if (at == staves.begin()) return std::unexpected(editError(EditErrorCode::Invalid)); --at; }
    auto all = orderedEntries(snapshot, {context.part, static_cast<std::int16_t>(*at), context.measure, context.layer, 1});
    if (!all || all->empty()) return std::unexpected(editError(EditErrorCode::Invalid));
    // Nearest onset at or after the anchor; otherwise the last entry.
    for (const auto& e : *all)
        if (!lessOnset(e.onset, anchor->onset)) return e.handle;
    return all->back().handle;
}
Result<NoteHandle> Selection::stepChord(StepDirection direction) const {
    auto d = document_.lock(); if (!d) return std::unexpected(editError(EditErrorCode::Closed));
    const auto snapshot = d->snapshot();
    EntryHandle parent;
    std::optional<NoteHandle> current;
    if (auto h = std::get_if<EntryHandle>(&value_)) parent = *h;
    else if (auto n = std::get_if<NoteHandle>(&value_)) { parent = n->parent; current = *n; }
    else return std::unexpected(editError(EditErrorCode::Invalid));
    auto entry = snapshot.entry(parent);
    if (!entry || entry->notes.size() < (current ? 2 : 1)) return std::unexpected(editError(EditErrorCode::Invalid));
    if (!current) return direction == StepDirection::Next ? entry->notes.front().handle : entry->notes.back().handle;
    for (std::size_t i = 0; i < entry->notes.size(); ++i)
        if (entry->notes[i].handle == *current)
            return entry->notes[(i + (direction == StepDirection::Next ? 1 : entry->notes.size() - 1)) % entry->notes.size()].handle;
    return std::unexpected(editError(EditErrorCode::StaleHandle));
}
std::vector<MusicalContext> Selection::rangeContexts() const {
    std::vector<MusicalContext> result;
    auto d = document_.lock(); if (!d) return result;
    const auto snapshot = d->snapshot();
    if (auto h = std::get_if<EntryHandle>(&value_)) { result.push_back(h->context); return result; }
    if (auto n = std::get_if<NoteHandle>(&value_)) { result.push_back(n->parent.context); return result; }
    auto r = std::get_if<MusicalRange>(&value_);
    if (!r) return result;
    const auto staves = snapshot.state_->model->staffIds(r->anchor.part);
    const auto measures = snapshot.summary().measureIds;
    auto within = [](const auto& order, int first, int last, int value) {
        auto a = std::find(order.begin(), order.end(), first), b = std::find(order.begin(), order.end(), last),
             c = std::find(order.begin(), order.end(), value);
        if (a == order.end() || b == order.end() || c == order.end()) return false;
        if (a > b) std::swap(a, b);
        return c >= a && c <= b;
    };
    const unsigned layer = firstLayer(r->layerMask);
    unsigned voice = 1;
    for (unsigned v = 1; v <= 2; ++v) if (r->voiceMask & (1u << (v - 1))) { voice = v; break; }
    for (int staff : staves) {
        if (!within(staves, r->anchor.staff, r->focus.staff, staff)) continue;
        for (int measure : measures) {
            if (!within(measures, r->anchor.measure, r->focus.measure, measure)) continue;
            result.push_back({r->anchor.part, static_cast<std::int16_t>(staff),
                static_cast<std::int16_t>(measure), layer, voice});
        }
    }
    return result;
}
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
