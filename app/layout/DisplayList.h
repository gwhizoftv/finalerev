#pragma once
#include "MusicDocument.h"
#include <algorithm>
#include <cstdint>
#include <limits>
#include <optional>
#include <string>
#include <variant>
#include <vector>

// The sole portable drawing contract. Platform views and printers draw these
// positioned primitives; they never compute musical layout.
//
// Coordinates: one page at a time, origin at the page's top-left corner, x to
// the right and y downward, in EVPU as double (288 EVPU per inch, 4 per point).
// A staff space is 24 EVPU at 100% staff scale. Screen zoom, scrolling and
// backing scale are view transforms and never change these values.
namespace finalerev::layout {
inline constexpr double kEvpuPerInch = 288, kEvpuPerPoint = 4, kEvpuPerSpace = 24, kEvpuPerEfix = 1.0 / 64;

struct Point { double x{}, y{}; bool operator==(const Point&) const = default; };
// An empty rectangle has left > right; unite() treats it as the identity.
struct Rect {
    double left{std::numeric_limits<double>::infinity()}, top{std::numeric_limits<double>::infinity()};
    double right{-std::numeric_limits<double>::infinity()}, bottom{-std::numeric_limits<double>::infinity()};
    bool empty() const { return left > right || top > bottom; }
    Rect united(const Rect& o) const {
        return {std::min(left, o.left), std::min(top, o.top), std::max(right, o.right), std::max(bottom, o.bottom)};
    }
    Rect united(Point p) const { return united(Rect{p.x, p.y, p.x, p.y}); }
    Rect inflated(double by) const { return empty() ? *this : Rect{left - by, top - by, right + by, bottom + by}; }
    Rect offset(double dx, double dy) const { return empty() ? *this : Rect{left + dx, top + dy, right + dx, bottom + dy}; }
    bool contains(const Rect& o) const { return o.empty() || (o.left >= left && o.right <= right && o.top >= top && o.bottom <= bottom); }
    bool operator==(const Rect&) const = default;
};

enum class FontRole : std::uint8_t { Music, Text };
// A face exactly as resolved and measured; drawing must use this same face.
struct ResolvedFont {
    std::string family, postScriptName, version;
    FontRole role{};
    bool operator==(const ResolvedFont&) const = default;
};

// SMuFL glyph: semantic name and codepoint plus the face-specific glyph ID.
// size is the em height in EVPU (one em spans four staff spaces).
struct Glyph {
    std::uint32_t font{};
    char32_t codepoint{};
    std::uint32_t glyphId{};
    std::string name;
    Point origin; // Baseline origin.
    double size{};
    bool operator==(const Glyph&) const = default;
};
struct ShapedGlyph { std::uint32_t glyphId{}; double x{}; bool operator==(const ShapedGlyph&) const = default; }; // x in EVPU from origin.
struct Text {
    std::uint32_t font{};
    std::string text; // UTF-8, for accessibility and copying.
    Point origin;     // Baseline origin of the first glyph.
    double size{};    // Em height in EVPU.
    std::vector<ShapedGlyph> glyphs;
    bool operator==(const Text&) const = default;
};
struct Line { Point from, to; double width{}; bool operator==(const Line&) const = default; };   // Butt caps.
struct Polygon { std::vector<Point> points; bool operator==(const Polygon&) const = default; };   // Filled; beams.
// Filled tie lens: outer cubic from start to end, then inner cubic back to start.
struct Curve {
    Point start, outer1, outer2, end, inner1, inner2;
    bool operator==(const Curve&) const = default;
};
// Visible stand-in for notation that cannot be drawn (missing glyph, unsupported item).
struct Marker { Rect box; bool operator==(const Marker&) const = default; };
using Primitive = std::variant<Glyph, Text, Line, Polygon, Curve, Marker>;

enum class ElementKind : std::uint8_t {
    Staff, Barline, Clef, KeySignature, TimeSignature, Note, Rest, Accidental, Dot, LedgerLine,
    Stem, Flag, Beam, Tuplet, Tie, StaffName, PageText, Marker
};
// Musical identity behind drawn geometry. Editing handles are present only when
// the snapshot's identity table makes them unambiguous (editable == true);
// layout geometry and command indexes are never musical identity.
struct Source {
    ElementKind kind{};
    std::uint16_t part{};
    std::int16_t staff{}, measure{};
    EntryId entry{};
    NoteId note{};
    std::optional<EntryHandle> entryHandle;
    std::optional<NoteHandle> noteHandle;
    bool editable{};
    bool operator==(const Source&) const = default;
};
struct Command {
    Primitive primitive;
    Rect ink;              // Complete ink bounds, including stroke extents and curve extrema.
    std::int32_t region{-1}; // Index into Page::regions, or -1.
    bool operator==(const Command&) const = default;
};
// pick is the separate selection rectangle: ink inflated by kPickPadding.
struct HitRegion {
    Source source;
    Rect ink, pick;
    bool operator==(const HitRegion&) const = default;
};
inline constexpr double kPickPadding = 6;
struct StaffBounds { std::int16_t staff{}; Rect lines; bool operator==(const StaffBounds&) const = default; };
struct MeasureBounds { std::int16_t measure{}; Rect bounds; bool operator==(const MeasureBounds&) const = default; };
struct SystemBounds {
    Rect bounds; // Staff lines from the first to the last staff, system left to right.
    std::vector<StaffBounds> staves;
    std::vector<MeasureBounds> measures;
    bool operator==(const SystemBounds&) const = default;
};
struct Page {
    std::uint32_t number{}; // 1-based.
    double width{}, height{};
    std::vector<SystemBounds> systems;
    std::vector<Command> commands; // Drawing order; clip to {0, 0, width, height}.
    std::vector<HitRegion> regions;
    bool operator==(const Page&) const = default;
};

enum class Severity : std::uint8_t { Info, Warning, Error };
struct Diagnostic {
    localization::TextId text{};
    std::optional<localization::TextId> category;
    std::int64_t count{1};
    std::uint16_t part{};
    std::int16_t staff{}, measure{};
    std::vector<std::string> arguments; // Exempt content (font, glyph or score names).
    std::string detail;                 // Technical detail; not catalog prose.
    Severity severity{};
    bool operator==(const Diagnostic&) const = default;
};
enum class LayoutStatus : std::uint8_t { Complete, Partial, Failed };
// Complete publication key: output for one request is current only when every
// field matches. Revision alone is never sufficient.
struct LayoutKey {
    DocumentToken token;
    std::uint64_t revision{};
    std::uint16_t part{};
    std::uint32_t coverage{};
    std::uint64_t options{}, fonts{};
    auto operator<=>(const LayoutKey&) const = default;
};
struct DisplayList {
    LayoutKey key;
    LayoutStatus status{};
    std::vector<ResolvedFont> fonts; // Indexed by Glyph::font and Text::font.
    std::vector<Page> pages;
    std::vector<Diagnostic> diagnostics; // At most kMaxDiagnostics entries.
    std::int64_t omittedDiagnostics{};   // Further diagnostics not listed.
    std::size_t primitives{};
    bool operator==(const DisplayList&) const = default;
};
inline constexpr std::size_t kMaxDiagnostics = 200;
}
