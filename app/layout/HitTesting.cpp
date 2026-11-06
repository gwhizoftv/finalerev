#include "HitTesting.h"
#include <algorithm>
#include <cmath>

namespace finalerev::layout {
namespace {
bool finite(PagePoint p) { return std::isfinite(p.x) && std::isfinite(p.y); }
double centerDistance(const Rect& ink, PagePoint p) {
    const double cx = ink.x + ink.width / 2, cy = ink.y + ink.height / 2;
    const double dx = p.x - cx, dy = p.y - cy;
    return dx * dx + dy * dy;
}
// Numeric rational comparison with the same int64 cross-multiplication the
// command layer uses for boundary checks; callers pass validated onsets.
bool lessOnset(Rational a, Rational b) {
    return a.numerator * b.denominator < b.numerator * a.denominator;
}
struct Candidate {
    int priority{}; // 0 note ink, 1 entry ink, 2 note pick, 3 entry pick
    double distance{};
    unsigned layer{};
    EntryId entry{};
    NoteId note{};
    std::size_t slot{};
    Source source{};
};
} // namespace

bool currentKey(const DisplayList& list, const LayoutKey& expected,
    const DocumentSnapshot& snapshot, std::uint16_t part) {
    if (list.outcome == Outcome::Failed || list.outcome == Outcome::Cancelled) return false;
    if (!canPublish(expected, list.key)) return false;
    return expected.document == snapshot.token() && expected.revision == snapshot.revision() &&
        expected.part == part;
}

Result<Hit> hitTest(const DisplayList& list, const DocumentSnapshot& snapshot,
    const LayoutKey& expected, std::uint16_t part, PagePoint point, unsigned activeLayer) {
    if (!finite(point)) return std::unexpected(editError(EditErrorCode::Invalid));
    if (!currentKey(list, expected, snapshot, part))
        return std::unexpected(editError(EditErrorCode::StaleHandle));
    if (activeLayer < 1 || activeLayer > 4)
        return std::unexpected(editError(EditErrorCode::Invalid));
    std::vector<Candidate> candidates;
    for (const auto& hit : list.hits) {
        if (hit.page != point.page) continue;
        const auto& s = hit.source;
        if (s.context.layer != activeLayer || s.context.voice != 1) continue;
        bool note = false, entry = false;
        if (s.kind == SourceKind::Note && s.editableNote) note = true;
        else if (s.kind == SourceKind::Entry || s.kind == SourceKind::Beam) entry = true;
        else if (s.kind == SourceKind::Tuplet && s.entry > 0) entry = true;
        if (!note && !entry) continue;
        const bool exact = hit.ink.valid() && hit.ink.contains({point.x, point.y});
        const bool padded = !exact && hit.pick.valid() && hit.pick.contains({point.x, point.y});
        if (!exact && !padded) continue;
        Candidate c;
        c.priority = note ? (exact ? 0 : 2) : (exact ? 1 : 3);
        c.distance = centerDistance(hit.ink, point);
        c.layer = s.context.layer;
        c.entry = s.entry;
        c.note = note ? s.note : NoteId{};
        c.slot = s.slot;
        c.source = s;
        candidates.push_back(c);
    }
    std::stable_sort(candidates.begin(), candidates.end(), [](const Candidate& a, const Candidate& b) {
        if (a.priority != b.priority) return a.priority < b.priority;
        if (a.distance != b.distance) return a.distance < b.distance;
        if (a.entry != b.entry) return a.entry < b.entry;
        if (a.note != b.note) return a.note < b.note;
        return a.slot < b.slot;
    });
    // Deduplicate primitives that share one handle; validate survivors.
    std::vector<Candidate> unique;
    for (const auto& c : candidates) {
        if (!unique.empty() && unique.back().entry == c.entry && unique.back().note == c.note &&
            unique.back().slot == c.slot)
            continue;
        unique.push_back(c);
        if (unique.size() >= 512) break;
    }
    for (const auto& c : unique) {
        EntryHandle handle{expected.document, c.source.context, c.entry};
        Hit hit;
        hit.page = point.page;
        hit.context = c.source.context;
        auto entry = snapshot.entry(handle);
        if (!entry) continue;
        if (c.note) {
            // Note identity resolves through the bound snapshot entry: the
            // projection carries the (entry, note, slot) locator, while the
            // incarnation-bound handle comes from the live snapshot.
            const NoteView* found = nullptr;
            for (const auto& n : entry->notes) {
                if (n.handle.note != c.note) continue;
                if (c.source.editableNote && c.source.editableNote->incarnation &&
                    n.handle.incarnation == c.source.editableNote->incarnation) { found = &n; break; }
                if (!found) found = &n;
            }
            if (!found) continue;
            hit.kind = HitKind::Note;
            hit.entry = found->handle.parent;
            hit.note = found->handle;
            hit.editable = true;
            return hit;
        }
        hit.kind = HitKind::Entry;
        hit.entry = entry->handle;
        hit.editable = true;
        return hit;
    }
    // No musical target: resolve the staff/measure region under the point.
    // Shared vertical edges belong to the region starting there; the final
    // outer edge belongs to the last region.
    const Region* region = nullptr;
    for (const auto& r : list.regions) {
        if (r.page != point.page || r.source.kind != SourceKind::Measure) continue;
        if (!r.bounds.valid() || !r.bounds.contains({point.x, point.y})) continue;
        if (!region || r.bounds.x > region->bounds.x ||
            (r.bounds.x == region->bounds.x && r.bounds.y > region->bounds.y))
            region = &r;
    }
    Hit hit;
    hit.page = point.page;
    if (!region) return hit; // HitKind::None
    hit.kind = HitKind::Measure;
    hit.context = region->source.context;
    hit.context.layer = activeLayer;
    hit.context.voice = 1;
    // Resolve the nearest insertion anchor in this staff/measure/layer.
    const InsertionAnchor* anchor = nullptr;
    for (const auto& a : list.anchors) {
        if (a.page != point.page || a.context.staff != hit.context.staff ||
            a.context.measure != hit.context.measure || a.context.layer != activeLayer)
            continue;
        if (!anchor || std::abs(a.caret.x - point.x) < std::abs(anchor->caret.x - point.x) ||
            (a.caret.x == anchor->caret.x && lessOnset(a.onset, anchor->onset)))
            anchor = &a;
    }
    if (anchor) {
        hit.insertion = true;
        hit.onset = anchor->onset;
        hit.before = anchor->before;
    }
    return hit;
}

std::vector<SelectedGeometry> selectionGeometry(const DisplayList& list,
    const std::vector<EntryHandle>& entries, const std::vector<NoteHandle>& notes,
    const std::vector<MusicalContext>& ranges) {
    std::vector<SelectedGeometry> result;
    auto push = [&](std::size_t page, Rect bounds) {
        if (bounds.valid()) result.push_back({page, bounds});
    };
    for (const auto& handle : entries)
        for (const auto& hit : list.hits) {
            if (hit.source.kind != SourceKind::Entry && hit.source.kind != SourceKind::Beam)
                continue;
            if (hit.source.entry != handle.entry || hit.source.context != handle.context) continue;
            push(hit.page, hit.ink);
        }
    for (const auto& handle : notes)
        for (const auto& hit : list.hits) {
            if (hit.source.kind != SourceKind::Note) continue;
            if (hit.source.entry != handle.parent.entry || hit.source.note != handle.note) continue;
            if (!(hit.source.context == handle.parent.context)) continue;
            push(hit.page, hit.pick);
        }
    for (const auto& context : ranges)
        for (const auto& region : list.regions) {
            if (region.source.kind != SourceKind::Measure) continue;
            if (region.source.context.staff != context.staff ||
                region.source.context.measure != context.measure)
                continue;
            push(region.page, region.bounds);
        }
    return result;
}

std::optional<std::pair<std::size_t,Rect>> caretGeometry(const DisplayList& list,
    MusicalContext context, std::optional<EntryId> before) {
    for (const auto& a : list.anchors) {
        if (a.context.staff != context.staff || a.context.measure != context.measure ||
            a.context.layer != context.layer)
            continue;
        if (a.before != before) continue;
        if (a.caret.valid()) return std::pair{a.page, a.caret};
    }
    return std::nullopt;
}
}
