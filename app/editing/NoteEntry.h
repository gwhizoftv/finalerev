#pragma once
#include "EditCommand.h"
namespace finalerev::editing {
struct InsertionPoint { MusicalContext context; Rational onset; std::optional<EntryHandle> before; };
struct TupletHandle { DocumentToken document; std::uint16_t part{}; EntryId start{}; std::int16_t incident{}; };
struct TupletRatio { unsigned symbolicCount{}, referenceCount{}; WrittenDuration symbolic, reference; };
struct PartMeasureHandle { DocumentToken document; std::uint16_t part{}; std::int16_t measure{}; };
class NoteEntry {
public:
    static Result<std::unique_ptr<EditCommand>> insertNote(const DocumentSnapshot&, InsertionPoint p, WrittenPitch pitch, WrittenDuration duration);
    static Result<std::unique_ptr<EditCommand>> insertNote(const MusicDocument& d, InsertionPoint p, WrittenPitch pitch, WrittenDuration duration) { return insertNote(d.snapshot(), p, pitch, duration); }
    static Result<std::unique_ptr<EditCommand>> insertRest(const DocumentSnapshot&, InsertionPoint p, WrittenDuration duration);
    static Result<std::unique_ptr<EditCommand>> insertRest(const MusicDocument& d, InsertionPoint p, WrittenDuration duration) { return insertRest(d.snapshot(), p, duration); }
    static Result<std::unique_ptr<EditCommand>> addChordNote(const DocumentSnapshot&, EntryHandle h, WrittenPitch pitch);
    static Result<std::unique_ptr<EditCommand>> addChordNote(const MusicDocument& d, EntryHandle h, WrittenPitch pitch) { return addChordNote(d.snapshot(), h, pitch); }
    static Result<std::unique_ptr<EditCommand>> deleteNote(const DocumentSnapshot&, NoteHandle h);
    static Result<std::unique_ptr<EditCommand>> deleteNote(const MusicDocument& d, NoteHandle h) { return deleteNote(d.snapshot(), h); }
    static Result<std::unique_ptr<EditCommand>> deleteEntry(const DocumentSnapshot&, EntryHandle h);
    static Result<std::unique_ptr<EditCommand>> deleteEntry(const MusicDocument& d, EntryHandle h) { return deleteEntry(d.snapshot(), h); }
    static Result<std::unique_ptr<EditCommand>> changePitch(const DocumentSnapshot&, NoteHandle h, WrittenPitch pitch);
    static Result<std::unique_ptr<EditCommand>> changePitch(const MusicDocument& d, NoteHandle h, WrittenPitch pitch) { return changePitch(d.snapshot(), h, pitch); }
    static Result<std::unique_ptr<EditCommand>> changeDuration(const DocumentSnapshot&, EntryHandle h, WrittenDuration duration);
    static Result<std::unique_ptr<EditCommand>> changeDuration(const MusicDocument& d, EntryHandle h, WrittenDuration duration) { return changeDuration(d.snapshot(), h, duration); }
    static Result<std::unique_ptr<EditCommand>> changeTupletRatio(const DocumentSnapshot&, TupletHandle h, TupletRatio ratio);
    static Result<std::unique_ptr<EditCommand>> changeTupletRatio(const MusicDocument& d, TupletHandle h, TupletRatio ratio) { return changeTupletRatio(d.snapshot(), h, ratio); }
    static Result<std::unique_ptr<EditCommand>> changePartMeasureWidth(const DocumentSnapshot&, PartMeasureHandle h, std::int32_t width);
    static Result<std::unique_ptr<EditCommand>> changePartMeasureWidth(const MusicDocument& d, PartMeasureHandle h, std::int32_t width) { return changePartMeasureWidth(d.snapshot(), h, width); }
};
}
