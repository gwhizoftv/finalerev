#include "Selection.h"
#include "DocumentEdit.h"
#include <algorithm>
#include <numeric>
#include <optional>
#include <tuple>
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
unsigned mask(unsigned index) { return index >= 1 && index <= 4 ? 1u << (index-1) : 0; }
// |a-t| as an exact reduced fraction; onsets are bounded musxdom fractions.
Rational distance(Rational a, Rational t) {
    auto n = a.numerator*t.denominator - t.numerator*a.denominator, d = a.denominator*t.denominator;
    if (n < 0) n = -n;
    const auto g = std::gcd(n, d); return g ? Rational{n/g, d/g} : Rational{0, 1};
}
bool closer(Rational a, Rational b) { return a.numerator*b.denominator < b.numerator*a.denominator; }
template<class T> std::optional<T> neighbor(const std::vector<T>& order, T value, Direction direction) {
    auto it = std::find(order.begin(), order.end(), value);
    if (it == order.end()) return std::nullopt;
    if (direction == Direction::Forward) return ++it == order.end() ? std::nullopt : std::optional<T>(*it);
    return it == order.begin() ? std::nullopt : std::optional<T>(*--it);
}
}
Result<void> Selection::extend(MusicalEndpoint e, unsigned layerMask, unsigned voiceMask) {
    if (std::holds_alternative<MusicalRange>(value_)) return extend(e);
    EntryHandle anchor;
    if (auto h = std::get_if<EntryHandle>(&value_)) anchor = *h;
    else if (auto n = std::get_if<NoteHandle>(&value_)) anchor = n->parent;
    else return std::unexpected(editError(EditErrorCode::Invalid));
    return select(MusicalRange{{anchor.document,anchor.context.part,anchor.context.staff,anchor.context.measure},e,layerMask,voiceMask});
}
Result<void> Selection::stepEntry(Direction direction, MusicalContext origin) {
    auto d = document_.lock(); if (!d) return std::unexpected(editError(EditErrorCode::Closed));
    const auto snapshot = d->snapshot();
    const auto measures = snapshot.summary().measureIds;
    MusicalContext at = origin;
    std::optional<EntryHandle> current;
    bool cell = false;
    if (auto e = std::get_if<EntryHandle>(&value_)) current = *e;
    else if (auto n = std::get_if<NoteHandle>(&value_)) current = n->parent;
    else if (auto r = std::get_if<MusicalRange>(&value_)) { at.part = r->focus.part; at.staff = r->focus.staff; at.measure = r->focus.measure; cell = true; }
    if (current) { at.part = current->context.part; at.staff = current->context.staff; at.measure = current->context.measure; }
    auto layer = [&](std::int16_t measure) { return snapshot.entries({at.part,at.staff,measure,origin.layer,origin.voice}); };
    auto land = [&](std::int16_t measure, bool first) -> Result<void> {
        auto entries = layer(measure); if (!entries) return std::unexpected(entries.error());
        if (entries->empty())
            return select(MusicalRange{{snapshot.token(),at.part,at.staff,measure},{snapshot.token(),at.part,at.staff,measure},mask(origin.layer),mask(origin.voice)});
        return select(first ? entries->front().handle : entries->back().handle);
    };
    if (!current && !cell) return land(at.measure, direction == Direction::Forward);
    if (current) {
        auto entries = layer(at.measure); if (!entries) return std::unexpected(entries.error());
        auto self = snapshot.entry(*current); if (!self) return std::unexpected(self.error());
        // Exact rational onset order; this also handles a selection in another layer.
        std::optional<EntryHandle> next;
        if (direction == Direction::Forward) {
            for (const auto& e : *entries) if (closer(self->onset, e.onset)) { next = e.handle; break; }
        } else {
            for (auto it = entries->rbegin(); it != entries->rend(); ++it) if (closer(it->onset, self->onset)) { next = it->handle; break; }
        }
        if (next) return select(*next);
    }
    auto measure = neighbor(measures, int(at.measure), direction);
    if (!measure) return {}; // Score limit: unchanged.
    return land(static_cast<std::int16_t>(*measure), direction == Direction::Forward);
}
Result<void> Selection::stepStaff(Direction direction, MusicalContext origin) {
    auto d = document_.lock(); if (!d) return std::unexpected(editError(EditErrorCode::Closed));
    const auto snapshot = d->snapshot();
    MusicalContext at = origin;
    Rational onset{0,1};
    if (auto e = std::get_if<EntryHandle>(&value_)) { at = e->context; if (auto v = snapshot.entry(*e)) onset = v->onset; }
    else if (auto n = std::get_if<NoteHandle>(&value_)) { at = n->parent.context; if (auto v = snapshot.entry(n->parent)) onset = v->onset; }
    else if (auto r = std::get_if<MusicalRange>(&value_)) { at.part = r->focus.part; at.staff = r->focus.staff; at.measure = r->focus.measure; }
    const auto staves = snapshot.state_->model->staffIds(at.part);
    auto staff = neighbor(staves, int(at.staff), direction);
    if (!staff) return {};
    const auto target = static_cast<std::int16_t>(*staff);
    auto entries = snapshot.entries({at.part,target,at.measure,origin.layer,origin.voice});
    if (!entries) return std::unexpected(entries.error());
    if (entries->empty())
        return select(MusicalRange{{snapshot.token(),at.part,target,at.measure},{snapshot.token(),at.part,target,at.measure},mask(origin.layer),mask(origin.voice)});
    const EntryView* best = nullptr; Rational bestDistance{};
    for (const auto& e : *entries) {
        auto gap = distance(e.onset, onset);
        if (!best || closer(gap, bestDistance)) { best = &e; bestDistance = gap; } // Ties keep the earlier onset.
    }
    return select(best->handle);
}
Result<void> Selection::extendStep(bool staves, Direction direction, MusicalContext origin) {
    auto d = document_.lock(); if (!d) return std::unexpected(editError(EditErrorCode::Closed));
    const auto snapshot = d->snapshot();
    MusicalEndpoint anchor{snapshot.token(),origin.part,origin.staff,origin.measure}, focus = anchor;
    unsigned layers = mask(origin.layer), voices = mask(origin.voice);
    auto from = [&](const EntryHandle& h) {
        anchor = focus = {h.document,h.context.part,h.context.staff,h.context.measure};
        layers = mask(h.context.layer); voices = mask(h.context.voice);
    };
    if (auto e = std::get_if<EntryHandle>(&value_)) from(*e);
    else if (auto n = std::get_if<NoteHandle>(&value_)) from(n->parent);
    else if (auto r = std::get_if<MusicalRange>(&value_)) { anchor = r->anchor; focus = r->focus; layers = r->layerMask; voices = r->voiceMask; }
    if (staves) {
        if (auto s = neighbor(snapshot.state_->model->staffIds(focus.part), int(focus.staff), direction)) focus.staff = static_cast<std::int16_t>(*s);
    } else if (auto m = neighbor(snapshot.summary().measureIds, int(focus.measure), direction)) focus.measure = static_cast<std::int16_t>(*m);
    return select(MusicalRange{anchor,focus,layers,voices});
}
Result<void> Selection::stepChord(Direction direction) {
    auto d = document_.lock(); if (!d) return std::unexpected(editError(EditErrorCode::Closed));
    const auto snapshot = d->snapshot();
    EntryHandle parent; std::optional<NoteHandle> current;
    if (auto n = std::get_if<NoteHandle>(&value_)) { parent = n->parent; current = *n; }
    else if (auto e = std::get_if<EntryHandle>(&value_)) parent = *e;
    else return std::unexpected(editError(EditErrorCode::Invalid));
    auto entry = snapshot.entry(parent); if (!entry) return std::unexpected(entry.error());
    if (entry->notes.empty()) return std::unexpected(editError(EditErrorCode::Invalid,"A rest has no chord members"));
    auto notes = entry->notes;
    std::sort(notes.begin(), notes.end(), [](const auto& a, const auto& b) {
        return std::tuple{a.pitch.diatonicFromMiddleC,a.pitch.alteration,a.handle.note} < std::tuple{b.pitch.diatonicFromMiddleC,b.pitch.alteration,b.handle.note};
    });
    if (!current) return select(direction == Direction::Forward ? notes.front().handle : notes.back().handle);
    auto it = std::find_if(notes.begin(), notes.end(), [&](const auto& n) { return n.handle == *current; });
    if (it == notes.end()) return std::unexpected(editError(EditErrorCode::StaleHandle));
    std::size_t index = static_cast<std::size_t>(it - notes.begin());
    index = direction == Direction::Forward ? (index + 1) % notes.size() : (index + notes.size() - 1) % notes.size();
    return select(notes[index].handle);
}
Result<void> Selection::selectAll(MusicalContext origin) {
    auto d = document_.lock(); if (!d) return std::unexpected(editError(EditErrorCode::Closed));
    const auto snapshot = d->snapshot();
    const auto staves = snapshot.state_->model->staffIds(origin.part);
    const auto measures = snapshot.summary().measureIds;
    if (staves.empty() || measures.empty()) return std::unexpected(editError(EditErrorCode::Invalid));
    auto endpoint = [&](int staff, int measure) { return MusicalEndpoint{snapshot.token(),origin.part,static_cast<std::int16_t>(staff),static_cast<std::int16_t>(measure)}; };
    return select(MusicalRange{endpoint(staves.front(),measures.front()),endpoint(staves.back(),measures.back()),mask(origin.layer),mask(origin.voice)});
}
std::vector<MusicalEndpoint> Selection::cells() const {
    std::vector<MusicalEndpoint> result;
    auto r = std::get_if<MusicalRange>(&value_); auto d = document_.lock();
    if (!r || !d) return result;
    const auto snapshot = d->snapshot();
    if (!valid(*r, snapshot)) return result;
    const auto staves = snapshot.state_->model->staffIds(r->anchor.part);
    const auto measures = snapshot.summary().measureIds;
    auto span = [](const auto& order, int a, int b) {
        auto i = std::find(order.begin(), order.end(), a), j = std::find(order.begin(), order.end(), b);
        if (i > j) std::swap(i, j);
        return std::vector<int>(i, j + 1);
    };
    for (int staff : span(staves, r->anchor.staff, r->focus.staff))
        for (int measure : span(measures, r->anchor.measure, r->focus.measure))
            result.push_back({r->anchor.document,r->anchor.part,static_cast<std::int16_t>(staff),static_cast<std::int16_t>(measure)});
    return result;
}
}
