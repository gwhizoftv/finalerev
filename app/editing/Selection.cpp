#include <musx/musx.h>
#include "Selection.h"
#include "DocumentEdit.h"
#include <algorithm>

namespace finalerev {
using integration::DocumentAccess;
using localization::TextId;

namespace {
EditError failure(EditErrorCode code, TextId text) { return {code, text, {}}; }
}

Selection::Selection(std::weak_ptr<const MusicDocument> document, DocumentToken token)
    : document_(std::move(document)), token_(token) {}

std::shared_ptr<const MusicDocument> Selection::live() const {
    auto doc = document_.lock();
    return doc && doc->token() == token_ ? doc : nullptr;
}

// (staff position in the part's musical order, measure) for an endpoint, or
// nullopt when the staff or measure is absent. Never uses numeric staff order.
std::optional<std::pair<int, int>> Selection::order(const std::shared_ptr<const MusicDocument>& doc, std::uint16_t part,
    const MusicalEndpoint& endpoint) const {
    const auto snapshot = doc->snapshot();
    const auto& summary = snapshot.summary();
    if (std::find(summary.measureIds.begin(), summary.measureIds.end(), endpoint.measure) == summary.measureIds.end())
        return std::nullopt;
    std::vector<int> staves;
    if (const auto model = DocumentAccess::model(snapshot)) {
        for (const auto& used : model->getScrollViewStaves(part)) staves.push_back(used->staffId);
    }
    if (staves.empty() && part == 0) staves = summary.staffIds;  // documents without a staff list
    const auto it = std::find(staves.begin(), staves.end(), endpoint.staff);
    if (it == staves.end()) return std::nullopt;
    return std::pair(int(it - staves.begin()), int(endpoint.measure));
}

bool Selection::inRange(const std::shared_ptr<const MusicDocument>& doc, const MusicalContext& c) const {
    const auto& r = state_.range;
    if (!r || c.part != r->part || !(r->layers & (1u << (c.layer - 1))) || !(r->voices & (1u << (c.voice - 1))))
        return false;
    const auto a = order(doc, r->part, r->anchor), f = order(doc, r->part, r->focus), x = order(doc, c.part, {c.staff, c.measure});
    if (!a || !f || !x) return false;
    return x->first >= std::min(a->first, f->first) && x->first <= std::max(a->first, f->first) &&
        x->second >= std::min(a->second, f->second) && x->second <= std::max(a->second, f->second);
}

Result<void> Selection::select(const EntryHandle& entry) {
    const auto doc = live();
    if (!doc) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    if (!(entry.document == token_)) return std::unexpected(failure(EditErrorCode::ForeignDocument, TextId::EditForeignDocument));
    if (auto view = doc->entry(entry); !view) return std::unexpected(view.error());
    state_ = {{entry}, {}, std::nullopt};
    changed();
    return {};
}

Result<void> Selection::select(const NoteHandle& note) {
    const auto doc = live();
    if (!doc) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    if (!(note.parent.document == token_)) return std::unexpected(failure(EditErrorCode::ForeignDocument, TextId::EditForeignDocument));
    const auto view = doc->entry(note.parent);
    if (!view) return std::unexpected(view.error());
    if (std::none_of(view->notes.begin(), view->notes.end(), [&](const auto& n) { return n.handle == note; }))
        return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    state_ = {{}, {note}, std::nullopt};
    changed();
    return {};
}

Result<void> Selection::select(const MusicalRange& range) {
    const auto doc = live();
    if (!doc) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    if (!(range.document == token_)) return std::unexpected(failure(EditErrorCode::ForeignDocument, TextId::EditForeignDocument));
    if (!range.layers || range.layers > 0xF || !range.voices || range.voices > 0x3 ||
        !order(doc, range.part, range.anchor) || !order(doc, range.part, range.focus))
        return std::unexpected(failure(EditErrorCode::InvalidPosition, TextId::EditInvalidPosition));
    state_ = {{}, {}, range};
    changed();
    return {};
}

Result<void> Selection::extend(const MusicalEndpoint& focus) {
    const auto doc = live();
    if (!doc) return std::unexpected(failure(EditErrorCode::StaleTarget, TextId::EditStaleTarget));
    if (!state_.range || !order(doc, state_.range->part, focus))
        return std::unexpected(failure(EditErrorCode::InvalidPosition, TextId::EditInvalidPosition));
    if (state_.range->focus == focus) return {};
    state_.range->focus = focus;
    changed();
    return {};
}

void Selection::clear() {
    if (empty()) return;
    state_ = {};
    changed();
}

bool Selection::empty() const { return state_.entries.empty() && state_.notes.empty() && !state_.range; }

bool Selection::contains(const EntryHandle& entry) const {
    const auto doc = live();
    if (!doc || !(entry.document == token_)) return false;
    if (std::find(state_.entries.begin(), state_.entries.end(), entry) != state_.entries.end()) return true;
    return inRange(doc, entry.context);
}

bool Selection::contains(const NoteHandle& note) const {
    const auto doc = live();
    if (!doc || !(note.parent.document == token_)) return false;
    if (std::find(state_.notes.begin(), state_.notes.end(), note) != state_.notes.end()) return true;
    if (!contains(note.parent)) return false;
    // A selected entry or range includes its current notes only, never a note
    // that has since been replaced by another with the same native id.
    const auto view = doc->entry(note.parent);
    return view && std::any_of(view->notes.begin(), view->notes.end(), [&](const auto& n) { return n.handle == note; });
}

void Selection::restore(const State& state) {
    state_ = state;
    prune();
    changed();
}

void Selection::prune() {
    const auto doc = live();
    if (!doc) return invalidate();
    const auto before = state_;
    std::erase_if(state_.entries, [&](const auto& e) { return !doc->entry(e); });
    std::erase_if(state_.notes, [&](const auto& n) {
        const auto view = doc->entry(n.parent);
        return !view || std::none_of(view->notes.begin(), view->notes.end(), [&](const auto& v) { return v.handle == n; });
    });
    if (state_.range && (!order(doc, state_.range->part, state_.range->anchor) || !order(doc, state_.range->part, state_.range->focus)))
        state_.range.reset();
    if (!(before == state_)) changed();
}

void Selection::invalidate() {
    document_.reset();
    if (empty()) return;
    state_ = {};
    changed();
}

Subscription Selection::subscribe(std::function<void()> observer) {
    const auto id = ++nextObserver_;
    observers_.emplace_back(id, std::move(observer));
    std::weak_ptr<bool> alive = alive_;
    return Subscription([this, alive, id] {
        if (alive.lock()) std::erase_if(observers_, [id](const auto& o) { return o.first == id; });
    });
}

void Selection::changed() {
    const auto observers = observers_;
    for (const auto& [id, observer] : observers) observer();
}
}
