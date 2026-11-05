#pragma once
#include "FontMetrics.h"
#include "ScoreView.h"
#include <variant>

namespace finalerev::layout {
struct LayoutKey {
    DocumentToken document;
    std::uint64_t revision{}, generation{};
    std::uint16_t part{};
    unsigned coverageVersion{1};
    std::string options, fonts;
    bool operator==(const LayoutKey&) const = default;
};
inline bool canPublish(const LayoutKey& requested, const LayoutKey& completed) { return requested == completed; }
enum class SourceKind { Page, System, Staff, Measure, Clef, Key, Time, Entry, Note, Beam, Tuplet, Tie, Text, Diagnostic };
struct Source {
    SourceKind kind{SourceKind::Page};
    MusicalContext context;
    EntryId entry{};
    NoteId note{};
    std::size_t slot{};
    int nativeId{};
    std::optional<NoteHandle> editableNote;
    Source(SourceKind k = SourceKind::Page, MusicalContext c = {}, EntryId e = 0,
        NoteId n = 0, std::size_t s = 0, int native = 0, std::optional<NoteHandle> editable = {})
        : kind(k), context(c), entry(e), note(n), slot(s), nativeId(native), editableNote(editable) {}
    // This locator is meaningful only with its enclosing DisplayList key.
};
struct MusicGlyph { std::string semantic; char32_t codepoint{}; FontId font; std::uint32_t glyph{}; Point origin; double size{}; };
struct Text { std::string utf8; ShapedText shaped; Point origin; double size{}; };
struct Line { Point from, to; double width{}; };
struct Polygon { std::vector<Point> points; };
struct Curve { Point from, c1, c2, to; double width{}; };
using Drawing = std::variant<MusicGlyph,Text,Line,Polygon,Curve>;
struct Primitive { std::size_t page{}; Rect ink, clip; Source source; Drawing drawing; };
struct HitRegion { std::size_t page{}; Source source; Rect ink, pick; };
struct Region { std::size_t page{}; Source source; Rect bounds; };
// A legal note-entry boundary in one supported score/part layer (voice 1),
// placed with the same onset columns and staff transform as the drawn music.
// `before` names the entry the boundary precedes; empty means the frame end
// (onset zero for an empty layer). Meaningful only with the enclosing key; a
// command still revalidates the boundary against a fresh snapshot.
struct InsertionAnchor { std::size_t page{}; MusicalContext context; Rational onset; std::optional<EntryHandle> before; Rect staff; double x{}; };
struct Page { int number{}; Rect bounds; std::size_t first{}, count{}; };
enum class Outcome { CompleteForSubset, Partial, Failed, Cancelled };
struct DisplayList {
    LayoutKey key;
    Outcome outcome{Outcome::CompleteForSubset};
    std::vector<Page> pages;
    std::vector<Primitive> primitives;
    std::vector<HitRegion> hits;
    std::vector<Region> regions;
    std::vector<InsertionAnchor> anchors;
    std::vector<LayoutDiagnostic> diagnostics;
    std::vector<FontId> fonts;
};
}
