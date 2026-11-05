#pragma once
#include "DisplayList.h"

// Portable, value-only queries from a displayed DisplayList back to document
// handles, musical cells and legal insertion boundaries. Inputs are page-local
// physical EVPU; screen zoom/scrolling are the native adapter's transform.
namespace finalerev::layout {
enum class HitStatus { Hit, Empty, Stale, Invalid };
enum class HitKind { Note, Entry, Measure };
struct HitQuery {
    std::size_t page{};
    Point point;
    unsigned layer{1}, voice{1};
    std::size_t cycle{}; // Selects among coincident candidates, in ranked order.
};
struct HitTarget {
    HitKind kind{HitKind::Measure};
    std::size_t page{};
    MusicalContext context;            // Part/staff/measure; layer/voice of the target or query.
    std::optional<EntryHandle> entry;  // Validated against the snapshot.
    std::optional<NoteHandle> note;    // Validated against the snapshot.
    std::optional<InsertionAnchor> caret; // Nearest legal boundary in the active layer, if any.
    std::size_t candidates{};          // Ranked coincident targets available for cycling.
};
struct HitResult { HitStatus status{HitStatus::Empty}; HitTarget target; };

// True only when the list is drawable, equals the expected published key in
// full and describes the snapshot's own document token and revision.
bool currentList(const DisplayList&, const LayoutKey& expected, const DocumentSnapshot&);

// Ranking: actual notehead/rest/stem ink before padded picks or other note
// symbols; then a note before an entry; then distance to the target's
// notehead (or ink) center; then entry/note identity. Only the query's layer
// and voice are eligible. A miss falls back to the staff/measure cell: a shared
// horizontal edge belongs to the following measure and vertical ties go to the
// earlier staff. Diagnostics, text, beams, ties and default rests never yield
// entry/note targets, and legacy notes never yield editable note handles.
HitResult hitTest(const DisplayList&, const LayoutKey& expected, const DocumentSnapshot&, const HitQuery&);

// The displayed boundary for a context and optional before-entry; a missing
// before-entry resolves to the frame end.
std::optional<InsertionAnchor> findAnchor(const DisplayList&, MusicalContext, std::optional<EntryId> before);

// Disposable page rectangles for selection feedback.
std::vector<std::pair<std::size_t,Rect>> entryBounds(const DisplayList&, EntryHandle);
std::vector<std::pair<std::size_t,Rect>> noteBounds(const DisplayList&, NoteHandle);
std::vector<std::pair<std::size_t,Rect>> cellBounds(const DisplayList&, std::uint16_t part, std::int16_t staff, std::int16_t measure);
}
