#pragma once
#include "DisplayList.h"
#include "FontMetrics.h"
#include "GlyphMapping.h"
#include "ScoreView.h"
#include <array>
#include <map>
#include <set>
#include <utility>
#include <vector>

// Internal to finalerev-layout: notation measurement and placement for one
// staff in one measure. SystemLayout and PageLayout share these helpers so that
// measured widths and drawn geometry come from the same calculation.
namespace finalerev::layout::detail {
// Canonical Bravura engraving defaults, in staff spaces. Stem connections use
// measured notehead edges; these values are not read from font metadata.
struct Engraving {
    static constexpr double staffLine = 0.13, stem = 0.12, beam = 0.5, beamGap = 0.25, ledger = 0.16, ledgerExtension = 0.4;
    static constexpr double thinBarline = 0.16, thickBarline = 0.5, barlineSeparation = 0.4, tieMidpoint = 0.22;
    static constexpr double tupletBracket = 0.16, stemLength = 3.5, stemAttach = 0.168, minimumBeamedStem = 2.5;
};

struct RationalLess {
    bool operator()(const Rational& a, const Rational& b) const { return a.numerator * b.denominator < b.numerator * a.denominator; }
};
using Columns = std::map<Rational, double, RationalLess>;

// One job's music-font access. Caches belong to the build call, not global state.
class Engraver {
public:
    Engraver(const FontMetrics& metrics, std::optional<ResolvedFont> music, std::uint32_t fontIndex);
    bool available() const { return music_.has_value(); }
    const std::optional<GlyphMetrics>& metrics(Symbol) const;
    // Width used for spacing; a missing glyph reserves its marker width.
    double advance(Symbol, double em) const;
    Rect ink(Symbol, Point origin, double em) const;
    std::uint32_t fontIndex() const { return fontIndex_; }
    const std::set<Symbol>& missing() const { return missing_; }
private:
    const FontMetrics& metrics_;
    std::optional<ResolvedFont> music_;
    std::uint32_t fontIndex_{};
    mutable std::array<std::optional<GlyphMetrics>, static_cast<std::size_t>(Symbol::Count)> cache_;
    mutable std::array<bool, static_cast<std::size_t>(Symbol::Count)> loaded_{};
    mutable std::set<Symbol> missing_;
};

// Appends primitives and hit regions to one page.
struct Sink {
    Page* page{};
    std::size_t* primitives{};
    void add(Primitive primitive, Rect ink, const std::optional<Source>& source);
};
void glyph(Sink&, const Engraver&, Symbol, Point origin, double em, const std::optional<Source>&);

struct StaffGeometry {
    double top{}, space{kEvpuPerSpace};
    int lines{5};
    double y(int position) const { return top - position * space / 2; }
    double bottom() const { return top + (lines - 1) * space; }
};

// Horizontal requirements of one onset column, shared by every staff.
struct ColumnNeed { double left{}, right{}; };
// Measures one cell: the space each onset needs left and right of its column x.
std::map<Rational, ColumnNeed, RationalLess> measureCell(const ViewCell&, const Engraver&, double space);
// Width of the clef/key/time header drawn at the start of a measure.
double headerWidth(const ViewCell&, bool systemStart, const Engraver&, double space);
// Draws the header and returns its width.
double drawHeader(Sink&, const ViewCell&, bool systemStart, double x, const StaffGeometry&, const Source& base, const Engraver&);

// Positions are local to one staff row of one system; PageLayout translates them.
struct NoteAnchor { std::size_t system{}, staff{}; double y{}, left{}, right{}; };
struct TieStart { std::pair<EntryId, NoteId> from, to; std::size_t system{}, staff{}; double x{}, y{}; bool above{}; Source source; double space{}; };
struct CellPlacement {
    const Columns* columns{};
    double left{}, right{}; // Music area: after the header, before the barline.
    StaffGeometry staff;
    std::size_t system{}, staffIndex{};
    Source base;            // Part, staff and measure of the cell.
};
// Draws entries, beams, tuplets and records tie starts and note anchors.
void drawCell(Sink&, const ViewCell&, const CellPlacement&, const Engraver&,
    std::map<std::pair<EntryId, NoteId>, NoteAnchor>& anchors, std::vector<TieStart>& ties);
void drawTie(Sink&, double fromX, double toX, double y, bool above, double space, const Source&);
void drawBarline(Sink&, ViewBarline, double x, double top, double bottom, double space, const Source&);
}
