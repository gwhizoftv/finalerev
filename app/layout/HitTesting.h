#pragma once
#include "DisplayList.h"
#include "MusicDocument.h"

namespace finalerev::layout {
// Portable pointer hit testing over one immutable DisplayList. These are
// stateless free functions: they hold no document, snapshot or layout state
// and return copied handles, contexts and insertion boundaries, never
// pointers into display vectors. Callers act only when currentKey holds and
// must still validate handles against the live snapshot before building a
// command, since layout trails edits.
enum class HitKind { None, Entry, Note, Measure };
struct Hit {
    HitKind kind{HitKind::None};
    std::size_t page{};
    MusicalContext context{};
    std::optional<EntryHandle> entry; // set for Entry and Note hits
    std::optional<NoteHandle> note;   // set for Note hits
    bool editable{}; // false when the target cannot supply a command handle
    // Measure hits resolve an insertion boundary when an anchor matches:
    bool insertion{};
    Rational onset{};
    std::optional<EntryId> before;
};
// Page-local physical EVPU point (top-left page origin, y down).
struct PagePoint { std::size_t page{}; double x{}, y{}; };
// True when the list is the expected publication: full key match, live
// token/revision/part, and a drawable outcome.
bool currentKey(const DisplayList&, const LayoutKey& expected, const DocumentSnapshot&, std::uint16_t part);
// Resolve one click. Candidates are restricted to the active layer in voice
// 1; deterministic order: note ink, entry ink, note pick, entry pick, then
// smallest distance to the ink center, then stable entry/note identity.
// Anything else yields the staff/measure region under the point, or None.
Result<Hit> hitTest(const DisplayList&, const DocumentSnapshot&, const LayoutKey& expected,
    std::uint16_t part, PagePoint, unsigned activeLayer);
struct SelectedGeometry { std::size_t page{}; Rect bounds; };
// Highlight rectangles for selected entries/notes and range contexts.
std::vector<SelectedGeometry> selectionGeometry(const DisplayList&,
    const std::vector<EntryHandle>&, const std::vector<NoteHandle>&,
    const std::vector<MusicalContext>& ranges);
// Caret line for an insertion boundary, or nullopt when it is not laid out.
std::optional<std::pair<std::size_t,Rect>> caretGeometry(const DisplayList&,
    MusicalContext, std::optional<EntryId> before);
}
