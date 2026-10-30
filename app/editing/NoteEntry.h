#pragma once
#include "EditCommand.h"
#include <memory>
#include <optional>

namespace finalerev {
// Where a new entry goes: the score context (part 0, voice 1), its exact onset
// within the layer, and optionally the existing entry it precedes. The onset
// and the before-entry must agree; without one the entry is appended.
struct InsertionPoint {
    DocumentToken document;
    MusicalContext context;
    Rational onset;
    std::optional<EntryHandle> before;
};
struct TupletHandle {
    DocumentToken document;
    std::uint16_t part = 0;
    EntryId start = 0;
    std::int16_t incident = 0;
};
// Symbolic count of symbolic durations in the time of reference count of reference durations.
struct TupletRatio {
    int symbolicCount = 3;
    WrittenDuration symbolicDuration{512, 0};
    int referenceCount = 2;
    WrittenDuration referenceDuration{512, 0};
};
struct PartMeasureHandle {
    DocumentToken document;
    std::uint16_t part = 0;   // a linked part, never the score
    std::int16_t measure = 0;
};

// Factories for production note-entry commands. Each checks its arguments and
// document now; UndoHistory validates the target and musical context against
// the revision it changes (inside a group, the preceding commands' result).
// Supported: voice 1 in layers 1–4 of standard-notation score staves;
// simple non-nested tuplets; noteAlter note attachments. Ties, lyrics,
// articulations, smart shapes, cross-staff notes, voice-2 structure and
// unrecognized entry references are rejected before any change.
class NoteEntry {
public:
    static Result<std::unique_ptr<EditCommand>> insertNote(const MusicDocument& document, InsertionPoint at,
        WrittenPitch pitch, WrittenDuration duration);
    static Result<std::unique_ptr<EditCommand>> insertRest(const MusicDocument& document, InsertionPoint at,
        WrittenDuration duration);
    static Result<std::unique_ptr<EditCommand>> addChordNote(const MusicDocument& document, EntryHandle entry,
        WrittenPitch pitch);
    // Deleting an entry's last pitched note leaves a floating rest with the same entry number.
    static Result<std::unique_ptr<EditCommand>> deleteNote(const MusicDocument& document, NoteHandle note);
    static Result<std::unique_ptr<EditCommand>> deleteEntry(const MusicDocument& document, EntryHandle entry);
    static Result<std::unique_ptr<EditCommand>> changePitch(const MusicDocument& document, NoteHandle note,
        WrittenPitch pitch);
    static Result<std::unique_ptr<EditCommand>> changeDuration(const MusicDocument& document, EntryHandle entry,
        WrittenDuration duration);
    static Result<std::unique_ptr<EditCommand>> changeTupletRatio(const MusicDocument& document, TupletHandle tuplet,
        TupletRatio ratio);
    // Part-only layout override on an existing explicit part measSpec record.
    static Result<std::unique_ptr<EditCommand>> changePartMeasureWidth(const MusicDocument& document,
        PartMeasureHandle measure, std::int32_t evpu);
    // Written EDU for a supported duration, or nullopt.
    static std::optional<int> edu(WrittenDuration duration);
};
}
