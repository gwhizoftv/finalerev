#include "NotationLayout.h"
#include <algorithm>
#include <cmath>
#include <string>

namespace finalerev::layout::detail {
namespace {
using E = Engraving;

Rect box(Point a, Point b) { return Rect{}.united(a).united(b); }
Rect lineInk(Point a, Point b, double width) {
    const double half = width / 2;
    if (a.y == b.y) return Rect{std::min(a.x, b.x), a.y - half, std::max(a.x, b.x), a.y + half};
    if (a.x == b.x) return Rect{a.x - half, std::min(a.y, b.y), a.x + half, std::max(a.y, b.y)};
    return box(a, b).inflated(half);
}
void line(Sink& sink, Point a, Point b, double width, const std::optional<Source>& source) {
    sink.add(Line{a, b, width}, lineInk(a, b, width), source);
}
Source with(Source base, ElementKind kind) { base.kind = kind; return base; }

// Key-signature staff positions for sharps (F C G D A E B) and flats (B E A D G C F).
constexpr int sharpPositions[4][7]{{0, -3, 1, -2, -5, -1, -4}, {-2, -5, -1, -4, -7, -3, -6}, {-1, -4, 0, -3, -6, -2, -5}, {-6, -2, -5, -1, -4, 0, -3}};
constexpr int flatPositions[4][7]{{-4, -1, -5, -2, -6, -3, -7}, {-6, -3, -7, -4, -8, -5, -9}, {-5, -2, -6, -3, -7, -4, -8}, {-3, 0, -4, -1, -5, -2, -6}};
int keyPosition(ViewClef clef, bool sharp, int index) {
    return (sharp ? sharpPositions : flatPositions)[static_cast<int>(clef)][index];
}
Symbol clefSymbol(ViewClef clef) { return clef == ViewClef::Treble ? Symbol::GClef : clef == ViewClef::Bass ? Symbol::FClef : Symbol::CClef; }
int clefPosition(ViewClef clef) {
    switch (clef) { case ViewClef::Treble: return -6; case ViewClef::Bass: return -2; case ViewClef::Alto: return -4; case ViewClef::Tenor: return -2; }
    return -6;
}
Symbol accidentalSymbol(int alteration) {
    switch (alteration) {
        case -2: return Symbol::AccidentalDoubleFlat; case -1: return Symbol::AccidentalFlat; case 1: return Symbol::AccidentalSharp;
        case 2: return Symbol::AccidentalDoubleSharp; default: return Symbol::AccidentalNatural;
    }
}
Symbol headSymbol(std::uint32_t base) {
    return base >= 8192 ? Symbol::NoteheadDoubleWhole : base >= 4096 ? Symbol::NoteheadWhole : base >= 2048 ? Symbol::NoteheadHalf : Symbol::NoteheadBlack;
}
Symbol restSymbol(std::uint32_t base) {
    switch (base) {
        case 8192: return Symbol::RestDoubleWhole; case 4096: return Symbol::RestWhole; case 2048: return Symbol::RestHalf;
        case 1024: return Symbol::RestQuarter; case 512: return Symbol::Rest8th; case 256: return Symbol::Rest16th;
        case 128: return Symbol::Rest32nd; default: return Symbol::Rest64th;
    }
}
Symbol flagSymbol(unsigned flags, bool up) {
    const int index = static_cast<int>(std::clamp(flags, 1u, 4u)) - 1;
    return static_cast<Symbol>(static_cast<int>(up ? Symbol::Flag8thUp : Symbol::Flag8thDown) + index);
}

// Which notes show an accidental, from current written pitches, the key, the
// measure's prior accidentals in any layer, and ties into the note. Explicit
// frozen visibility overrides the calculation.
std::vector<std::vector<bool>> accidentals(const ViewCell& cell) {
    std::map<int, int> state; // Diatonic step (with octave) → alteration in effect.
    auto keyAlteration = [&](int diatonic) {
        static constexpr int sharpOrder[7]{3, 0, 4, 1, 5, 2, 6}; // F C G D A E B as note-name indexes C=0.
        static constexpr int flatOrder[7]{6, 2, 5, 1, 4, 0, 3};   // B E A D G C F.
        const int letter = ((diatonic % 7) + 7) % 7;
        const int count = std::abs(cell.keyFifths);
        const auto* order = cell.keyFifths > 0 ? sharpOrder : flatOrder;
        for (int i = 0; i < count; ++i) if (order[i] == letter) return cell.keyFifths > 0 ? 1 : -1;
        return 0;
    };
    std::vector<std::vector<bool>> result(cell.entries.size());
    for (std::size_t e = 0; e < cell.entries.size(); ++e) {
        const auto& entry = cell.entries[e];
        result[e].resize(entry.notes.size());
        for (std::size_t n = 0; n < entry.notes.size(); ++n) {
            const auto& note = entry.notes[n];
            auto found = state.find(note.diatonic);
            const int current = found == state.end() ? keyAlteration(note.diatonic) : found->second;
            bool show = current != note.alteration;
            if (note.tieEnd && found == state.end()) show = false; // Tied over the barline: the alteration carries.
            if (note.freezeAccidental) show = note.showAccidental;
            result[e][n] = show;
            state[note.diatonic] = note.alteration;
        }
    }
    return result;
}

// Relative geometry of one entry at its column x = 0.
struct Shape {
    double em{}, space{}, headWidth{};
    bool up{}, stemmed{};
    std::vector<double> headX;
    struct Acc { std::size_t note{}; double x{}; bool parens{}; };
    std::vector<Acc> accidentals;
    double stemX{}, left{}, right{}, dotX{};
};
Shape shape(const ViewEntry& entry, const std::vector<bool>& showAccidental, bool up, const Engraver& eng, double space) {
    Shape s;
    s.em = 4 * space; s.space = space; s.up = up;
    if (entry.rest) {
        const auto symbol = entry.fullMeasureRest ? Symbol::RestWhole : restSymbol(entry.baseEdu);
        s.headWidth = eng.advance(symbol, s.em);
        s.left = 0; s.right = s.headWidth; s.dotX = s.right + 0.3 * space;
        if (entry.dots) s.right = s.dotX + entry.dots * (eng.advance(Symbol::AugmentationDot, s.em) + 0.3 * space);
        return s;
    }
    s.headWidth = eng.advance(headSymbol(entry.baseEdu), s.em);
    s.stemmed = entry.baseEdu < 4096;
    const auto count = entry.notes.size();
    s.headX.assign(count, 0);
    std::vector<bool> displaced(count);
    if (up || !s.stemmed) {
        for (std::size_t i = 1; i < count; ++i)
            if (entry.notes[i].staffPosition - entry.notes[i - 1].staffPosition == 1 && !displaced[i - 1]) { displaced[i] = true; s.headX[i] = s.headWidth; }
    } else {
        for (std::size_t i = count; i-- > 1;)
            if (entry.notes[i].staffPosition - entry.notes[i - 1].staffPosition == 1 && !displaced[i]) { displaced[i - 1] = true; s.headX[i - 1] = -s.headWidth; }
    }
    s.stemX = up ? s.headWidth - E::stem * space / 2 : E::stem * space / 2;
    s.left = *std::min_element(s.headX.begin(), s.headX.end());
    s.right = *std::max_element(s.headX.begin(), s.headX.end()) + s.headWidth;
    // Accidental columns, top to bottom; a new column when within a sixth of an occupant.
    std::vector<std::vector<int>> columns;
    std::vector<std::pair<std::size_t, std::size_t>> placed;
    for (std::size_t i = count; i-- > 0;) {
        if (!showAccidental[i]) continue;
        const int position = entry.notes[i].staffPosition;
        std::size_t c = 0;
        for (; c < columns.size(); ++c)
            if (std::all_of(columns[c].begin(), columns[c].end(), [&](int other) { return std::abs(other - position) >= 6; })) break;
        if (c == columns.size()) columns.emplace_back();
        columns[c].push_back(position);
        placed.push_back({i, c});
    }
    std::vector<double> widths(columns.size());
    for (auto [note, c] : placed) {
        double width = eng.advance(accidentalSymbol(entry.notes[note].alteration), s.em);
        if (entry.notes[note].parentheses) width += eng.advance(Symbol::AccidentalParensLeft, s.em) + eng.advance(Symbol::AccidentalParensRight, s.em);
        widths[c] = std::max(widths[c], width);
    }
    std::vector<double> columnRight(columns.size());
    double x = s.left - 0.2 * space;
    for (std::size_t c = 0; c < columns.size(); ++c) { columnRight[c] = x; x -= widths[c] + 0.1 * space; }
    for (auto [note, c] : placed) {
        const auto& n = entry.notes[note];
        double width = eng.advance(accidentalSymbol(n.alteration), s.em);
        if (n.parentheses) width += eng.advance(Symbol::AccidentalParensRight, s.em);
        s.accidentals.push_back({note, columnRight[c] - width, n.parentheses});
    }
    if (!columns.empty()) s.left = x + 0.1 * space;
    s.dotX = s.right + 0.3 * space;
    if (entry.dots) s.right = s.dotX + entry.dots * (eng.advance(Symbol::AugmentationDot, s.em) + 0.3 * space);
    if (s.stemmed && entry.beamGroup < 0 && entry.flags)
        s.right = std::max(s.right, s.stemX + eng.advance(flagSymbol(entry.flags, up), s.em));
    return s;
}

// A beam group's direction is shared by every member.
std::vector<bool> directions(const ViewCell& cell) {
    std::vector<bool> up(cell.entries.size());
    for (std::size_t i = 0; i < cell.entries.size(); ++i) up[i] = cell.entries[i].upStem;
    for (const auto& group : cell.beams) {
        std::size_t ups = 0, notes = 0;
        for (auto i : group) if (!cell.entries[i].rest) { ++notes; if (cell.entries[i].upStem) ++ups; }
        const bool direction = notes ? ups * 2 >= notes : true;
        for (auto i : group) up[i] = direction;
    }
    return up;
}
}

Engraver::Engraver(const FontMetrics& metrics, std::optional<ResolvedFont> music, std::uint32_t fontIndex)
    : metrics_(metrics), music_(std::move(music)), fontIndex_(fontIndex) {}

const std::optional<GlyphMetrics>& Engraver::metrics(Symbol symbol) const {
    const auto i = static_cast<std::size_t>(symbol);
    if (!loaded_[i]) {
        loaded_[i] = true;
        if (music_) if (auto codepoint = smuflCodepoint(symbol)) cache_[i] = metrics_.glyph(*music_, *codepoint);
        if (!cache_[i] || !std::isfinite(cache_[i]->advance) ||
            (!cache_[i]->bounds.empty() && !(std::isfinite(cache_[i]->bounds.left) && std::isfinite(cache_[i]->bounds.right) &&
                                             std::isfinite(cache_[i]->bounds.top) && std::isfinite(cache_[i]->bounds.bottom)))) {
            cache_[i].reset();
            missing_.insert(symbol);
        }
    }
    return cache_[i];
}
double Engraver::advance(Symbol symbol, double em) const {
    const auto& m = metrics(symbol);
    return m ? std::max(0.0, m->advance) * em : 0.3 * em;
}
Rect Engraver::ink(Symbol symbol, Point origin, double em) const {
    const auto& m = metrics(symbol);
    if (!m) return Rect{origin.x, origin.y - 0.15 * em, origin.x + 0.3 * em, origin.y + 0.15 * em};
    const auto& b = m->bounds;
    if (b.empty()) return Rect{origin.x, origin.y, origin.x, origin.y};
    return Rect{origin.x + b.left * em, origin.y + b.top * em, origin.x + b.right * em, origin.y + b.bottom * em};
}

void Sink::add(Primitive primitive, Rect ink, const std::optional<Source>& source) {
    Command command{std::move(primitive), ink, -1};
    if (source) {
        command.region = static_cast<std::int32_t>(page->regions.size());
        page->regions.push_back({*source, ink, ink.inflated(kPickPadding)});
    }
    page->commands.push_back(std::move(command));
    ++*primitives;
}

void glyph(Sink& sink, const Engraver& eng, Symbol symbol, Point origin, double em, const std::optional<Source>& source) {
    const auto& m = eng.metrics(symbol);
    const auto ink = eng.ink(symbol, origin, em);
    if (!m) { sink.add(Marker{ink}, ink, source); return; }
    sink.add(Glyph{eng.fontIndex(), *smuflCodepoint(symbol), m->glyphId, std::string(smuflName(symbol)), origin, em}, ink, source);
}

std::map<Rational, ColumnNeed, RationalLess> measureCell(const ViewCell& cell, const Engraver& eng, double space) {
    std::map<Rational, ColumnNeed, RationalLess> needs;
    if (cell.withheld) return needs;
    const auto shown = accidentals(cell);
    const auto up = directions(cell);
    for (std::size_t i = 0; i < cell.entries.size(); ++i) {
        const auto s = shape(cell.entries[i], shown[i], up[i], eng, space);
        auto& need = needs[cell.entries[i].onset];
        need.left = std::max(need.left, -s.left);
        need.right = std::max(need.right, s.right);
    }
    for (const auto& change : cell.clefChanges) {
        if (change.onset.numerator == 0) continue;
        auto& need = needs[change.onset];
        need.left += eng.advance(clefSymbol(change.clef), 3 * space) + 0.5 * space;
    }
    return needs;
}

namespace {
struct HeaderParts { bool clef{}, key{}, time{}; };
HeaderParts parts(const ViewCell& cell, bool systemStart) {
    const bool clefAtStart = !cell.clefChanges.empty() && cell.clefChanges.front().onset.numerator == 0;
    return {systemStart || clefAtStart, (systemStart && cell.keyFifths != 0) || (cell.keyChange && cell.showKey), cell.showTime};
}
int cancellations(const ViewCell& cell) {
    if (!cell.keyChange || !cell.previousKeyFifths) return 0;
    if ((cell.previousKeyFifths > 0) != (cell.keyFifths > 0) || cell.keyFifths == 0) return std::abs(cell.previousKeyFifths);
    return std::max(0, std::abs(cell.previousKeyFifths) - std::abs(cell.keyFifths));
}
}

double headerWidth(const ViewCell& cell, bool systemStart, const Engraver& eng, double space) {
    const double em = 4 * space;
    const auto p = parts(cell, systemStart);
    if (!p.clef && !p.key && !p.time) return 0;
    double width = 0.6 * space;
    if (p.clef) width += eng.advance(clefSymbol(cell.clef), systemStart ? em : 0.75 * em) + 0.8 * space;
    if (p.key) {
        const int naturals = systemStart ? 0 : cancellations(cell);
        width += naturals * (eng.advance(Symbol::AccidentalNatural, em) + 0.1 * space);
        width += std::abs(cell.keyFifths) * (eng.advance(cell.keyFifths > 0 ? Symbol::AccidentalSharp : Symbol::AccidentalFlat, em) + 0.1 * space);
        width += 0.7 * space;
    }
    if (p.time) {
        if (cell.timeSymbol != ViewTimeSymbol::Numeric) width += eng.advance(cell.timeSymbol == ViewTimeSymbol::Cut ? Symbol::TimeSigCut : Symbol::TimeSigCommon, em);
        else {
            auto digits = [&](int value) { double w = 0; for (char c : std::to_string(value)) w += eng.advance(digit(Symbol::TimeSig0, c - '0'), em); return w; };
            width += std::max(digits(cell.timeBeats), digits(cell.timeUnit));
        }
        width += 0.8 * space;
    }
    return width;
}

double drawHeader(Sink& sink, const ViewCell& cell, bool systemStart, double x, const StaffGeometry& g, const Source& base, const Engraver& eng) {
    const double space = g.space, em = 4 * space;
    const auto p = parts(cell, systemStart);
    if (!p.clef && !p.key && !p.time) return 0;
    const double start = x;
    x += 0.6 * space;
    if (p.clef) {
        const double size = systemStart ? em : 0.75 * em;
        glyph(sink, eng, clefSymbol(cell.clef), {x, g.y(clefPosition(cell.clef))}, size, with(base, ElementKind::Clef));
        x += eng.advance(clefSymbol(cell.clef), size) + 0.8 * space;
    }
    if (p.key) {
        const int naturals = systemStart ? 0 : cancellations(cell);
        const bool previousSharp = cell.previousKeyFifths > 0;
        const int first = ((cell.previousKeyFifths > 0) == (cell.keyFifths > 0) && cell.keyFifths) ? std::abs(cell.keyFifths) : 0;
        for (int i = 0; i < naturals; ++i) {
            glyph(sink, eng, Symbol::AccidentalNatural, {x, g.y(keyPosition(cell.clef, previousSharp, first + i))}, em, with(base, ElementKind::KeySignature));
            x += eng.advance(Symbol::AccidentalNatural, em) + 0.1 * space;
        }
        const bool sharp = cell.keyFifths > 0;
        const auto symbol = sharp ? Symbol::AccidentalSharp : Symbol::AccidentalFlat;
        for (int i = 0; i < std::abs(cell.keyFifths); ++i) {
            glyph(sink, eng, symbol, {x, g.y(keyPosition(cell.clef, sharp, i))}, em, with(base, ElementKind::KeySignature));
            x += eng.advance(symbol, em) + 0.1 * space;
        }
        x += 0.7 * space;
    }
    if (p.time) {
        const auto source = with(base, ElementKind::TimeSignature);
        if (cell.timeSymbol != ViewTimeSymbol::Numeric) {
            const auto symbol = cell.timeSymbol == ViewTimeSymbol::Cut ? Symbol::TimeSigCut : Symbol::TimeSigCommon;
            glyph(sink, eng, symbol, {x, g.y(-4)}, em, source);
            x += eng.advance(symbol, em);
        } else {
            auto width = [&](int value) { double w = 0; for (char c : std::to_string(value)) w += eng.advance(digit(Symbol::TimeSig0, c - '0'), em); return w; };
            const double total = std::max(width(cell.timeBeats), width(cell.timeUnit));
            auto row = [&](int value, int position) {
                double cx = x + (total - width(value)) / 2;
                for (char c : std::to_string(value)) {
                    const auto symbol = digit(Symbol::TimeSig0, c - '0');
                    glyph(sink, eng, symbol, {cx, g.y(position)}, em, source);
                    cx += eng.advance(symbol, em);
                }
            };
            row(cell.timeBeats, -2);
            row(cell.timeUnit, -6);
            x += total;
        }
        x += 0.8 * space;
    }
    return x - start;
}

void drawBarline(Sink& sink, ViewBarline type, double x, double top, double bottom, double space, const Source& source) {
    const double thin = E::thinBarline * space, thick = E::thickBarline * space, gap = E::barlineSeparation * space;
    switch (type) {
        case ViewBarline::None: return;
        case ViewBarline::Single: line(sink, {x - thin / 2, top}, {x - thin / 2, bottom}, thin, source); return;
        case ViewBarline::Double:
            line(sink, {x - thin / 2, top}, {x - thin / 2, bottom}, thin, source);
            line(sink, {x - thin * 1.5 - gap, top}, {x - thin * 1.5 - gap, bottom}, thin, source);
            return;
        case ViewBarline::Final:
            line(sink, {x - thick / 2, top}, {x - thick / 2, bottom}, thick, source);
            line(sink, {x - thick - gap - thin / 2, top}, {x - thick - gap - thin / 2, bottom}, thin, source);
            return;
    }
}

void drawTie(Sink& sink, double fromX, double toX, double y, bool above, double space, const Source& source) {
    if (toX <= fromX) return;
    const double direction = above ? -1 : 1;
    const double height = std::clamp(0.12 * (toX - fromX), 0.5 * space, 1.2 * space);
    const double thickness = E::tieMidpoint * space;
    const double y0 = y + direction * 0.5 * space;
    const double outer = y0 + direction * height * 4 / 3, inner = y0 + direction * (height - thickness) * 4 / 3;
    const double x1 = fromX + (toX - fromX) / 4, x2 = toX - (toX - fromX) / 4;
    Curve curve{{fromX, y0}, {x1, outer}, {x2, outer}, {toX, y0}, {x2, inner}, {x1, inner}};
    Rect ink = Rect{}.united(curve.start).united(curve.outer1).united(curve.outer2).united(curve.end);
    sink.add(curve, ink, source);
}

void drawCell(Sink& sink, const ViewCell& cell, const CellPlacement& at, const Engraver& eng,
    std::map<std::pair<EntryId, NoteId>, NoteAnchor>& anchors, std::vector<TieStart>& ties) {
    const auto& g = at.staff;
    const double space = g.space, em = 4 * space, stemWidth = E::stem * space;
    if (cell.withheld) {
        // Withheld music: a visible marker at the affected staff and measure.
        const Rect mark{at.left, g.top - 0.5 * space, at.left + space, g.top + 0.5 * space};
        sink.add(Marker{mark}, mark, with(at.base, ElementKind::Marker));
        return;
    }
    for (const auto& change : cell.clefChanges) {
        if (change.onset.numerator == 0) continue;
        auto found = at.columns->find(change.onset);
        if (found == at.columns->end()) continue;
        const double x = found->second - eng.advance(clefSymbol(change.clef), 0.75 * em) - 0.3 * space;
        glyph(sink, eng, clefSymbol(change.clef), {x, g.y(clefPosition(change.clef))}, 0.75 * em, with(at.base, ElementKind::Clef));
    }
    if (cell.entries.empty()) {
        // An empty measure shows a centered whole rest, as Finale does by default.
        const double width = eng.advance(Symbol::RestWhole, em);
        glyph(sink, eng, Symbol::RestWhole, {(at.left + at.right - width) / 2, g.y(-2)}, em, with(at.base, ElementKind::Rest));
        return;
    }
    const auto shown = accidentals(cell);
    const auto up = directions(cell);
    std::vector<Shape> shapes(cell.entries.size());
    std::vector<double> xs(cell.entries.size());
    std::vector<double> stemEnd(cell.entries.size());
    for (std::size_t i = 0; i < cell.entries.size(); ++i) {
        const auto& entry = cell.entries[i];
        shapes[i] = shape(entry, shown[i], up[i], eng, space);
        auto found = at.columns->find(entry.onset);
        xs[i] = found == at.columns->end() ? at.left : found->second;
        if (entry.fullMeasureRest) xs[i] = (at.left + at.right - shapes[i].headWidth) / 2;
        if (!entry.rest && !entry.notes.empty()) {
            const double top = g.y(entry.notes.back().staffPosition), bottom = g.y(entry.notes.front().staffPosition);
            double end = up[i] ? top - E::stemLength * space : bottom + E::stemLength * space;
            if (entry.flags > 2) end += (up[i] ? -1 : 1) * (entry.flags - 2) * 0.5 * space;
            const double middle = g.y(-(g.lines - 1));
            if (up[i] && end > middle) end = middle;
            if (!up[i] && end < middle) end = middle;
            stemEnd[i] = end;
        }
    }
    // Beam lines: straight, slope limited to one space, stems at least the minimum length.
    std::vector<std::pair<double, double>> beamLine(cell.beams.size());
    for (std::size_t b = 0; b < cell.beams.size(); ++b) {
        std::vector<std::size_t> notes;
        for (auto i : cell.beams[b]) if (!cell.entries[i].rest) notes.push_back(i);
        if (notes.empty()) continue;
        const bool direction = up[notes.front()];
        const auto first = notes.front(), last = notes.back();
        const double x0 = xs[first] + shapes[first].stemX, x1 = xs[last] + shapes[last].stemX;
        double y0 = stemEnd[first], y1 = stemEnd[last];
        double slope = x1 > x0 ? std::clamp((y1 - y0) / (x1 - x0), -space / std::max(x1 - x0, space), space / std::max(x1 - x0, space)) : 0;
        auto at_x = [&](double x) { return y0 + slope * (x - x0); };
        double shift = 0;
        for (auto i : notes) {
            const auto& entry = cell.entries[i];
            const double stack = (std::max(entry.flags, 1u) - 1) * (E::beam + E::beamGap) * space;
            const double x = xs[i] + shapes[i].stemX;
            if (direction) {
                const double limit = g.y(entry.notes.back().staffPosition) - (E::minimumBeamedStem * space + stack);
                shift = std::max(shift, at_x(x) - limit);
            } else {
                const double limit = g.y(entry.notes.front().staffPosition) + (E::minimumBeamedStem * space + stack);
                shift = std::max(shift, limit - at_x(x));
            }
        }
        y0 += direction ? -shift : shift;
        beamLine[b] = {y0, slope};
        for (auto i : cell.beams[b]) stemEnd[i] = y0 + slope * (xs[i] + shapes[i].stemX - x0);
    }
    // Entries.
    for (std::size_t i = 0; i < cell.entries.size(); ++i) {
        const auto& entry = cell.entries[i];
        const auto& s = shapes[i];
        const double x = xs[i];
        Source entrySource = at.base;
        entrySource.entry = entry.entry; entrySource.entryHandle = entry.handle; entrySource.editable = entry.handle.has_value();
        if (entry.rest) {
            const auto symbol = entry.fullMeasureRest ? Symbol::RestWhole : restSymbol(entry.baseEdu);
            glyph(sink, eng, symbol, {x, g.y(entry.restPosition)}, em, with(entrySource, ElementKind::Rest));
            for (unsigned d = 0; d < entry.dots; ++d)
                glyph(sink, eng, Symbol::AugmentationDot, {x + s.dotX + d * (eng.advance(Symbol::AugmentationDot, em) + 0.3 * space), g.y(-3)}, em,
                    with(entrySource, ElementKind::Dot));
            continue;
        }
        // Ledger lines span the noteheads.
        const double headsLeft = x + *std::min_element(s.headX.begin(), s.headX.end());
        const double headsRight = x + *std::max_element(s.headX.begin(), s.headX.end()) + s.headWidth;
        if (!entry.noLedger) {
            const int topLine = 0, bottomLine = -2 * (g.lines - 1);
            const int highest = entry.notes.back().staffPosition, lowest = entry.notes.front().staffPosition;
            const auto ledgerSource = with(entrySource, ElementKind::LedgerLine);
            for (int p = topLine + 2; p <= highest; p += 2)
                line(sink, {headsLeft - E::ledgerExtension * space, g.y(p)}, {headsRight + E::ledgerExtension * space, g.y(p)}, E::ledger * space, ledgerSource);
            for (int p = bottomLine - 2; p >= lowest; p -= 2)
                line(sink, {headsLeft - E::ledgerExtension * space, g.y(p)}, {headsRight + E::ledgerExtension * space, g.y(p)}, E::ledger * space, ledgerSource);
        }
        const auto head = headSymbol(entry.baseEdu);
        for (std::size_t n = 0; n < entry.notes.size(); ++n) {
            const auto& note = entry.notes[n];
            Source noteSource = entrySource;
            noteSource.kind = ElementKind::Note; noteSource.note = note.source.note;
            noteSource.noteHandle = note.source.handle; noteSource.editable = note.source.handle.has_value();
            const double hx = x + s.headX[n], y = g.y(note.staffPosition);
            glyph(sink, eng, head, {hx, y}, em, noteSource);
            anchors[{note.source.entry, note.source.note}] = {at.system, at.staffIndex, y, hx, hx + s.headWidth};
            for (unsigned d = 0; d < entry.dots; ++d) {
                const int position = (note.staffPosition % 2 == 0) ? note.staffPosition + 1 : note.staffPosition;
                glyph(sink, eng, Symbol::AugmentationDot, {x + s.dotX + d * (eng.advance(Symbol::AugmentationDot, em) + 0.3 * space), g.y(position)}, em,
                    with(noteSource, ElementKind::Dot));
            }
            if (note.tieTo) {
                const bool above = entry.notes.size() > 1 ? n * 2 >= entry.notes.size() : !up[i];
                ties.push_back({{note.source.entry, note.source.note}, *note.tieTo, at.system, at.staffIndex, hx + s.headWidth + 0.1 * space, y, above,
                    with(noteSource, ElementKind::Tie), space});
            }
        }
        for (const auto& acc : s.accidentals) {
            const auto& note = entry.notes[acc.note];
            Source accSource = entrySource;
            accSource.kind = ElementKind::Accidental; accSource.note = note.source.note;
            accSource.noteHandle = note.source.handle; accSource.editable = note.source.handle.has_value();
            double ax = x + acc.x;
            const double y = g.y(note.staffPosition);
            if (acc.parens) {
                ax -= eng.advance(Symbol::AccidentalParensLeft, em);
                glyph(sink, eng, Symbol::AccidentalParensLeft, {ax, y}, em, accSource);
                ax += eng.advance(Symbol::AccidentalParensLeft, em);
            }
            glyph(sink, eng, accidentalSymbol(note.alteration), {ax, y}, em, accSource);
            if (acc.parens) glyph(sink, eng, Symbol::AccidentalParensRight, {ax + eng.advance(accidentalSymbol(note.alteration), em), y}, em, accSource);
        }
        if (s.stemmed) {
            const double stemX = x + s.stemX;
            const auto& anchorNote = up[i] ? entry.notes.front() : entry.notes.back();
            const double from = g.y(anchorNote.staffPosition) + (up[i] ? -E::stemAttach : E::stemAttach) * space;
            line(sink, {stemX, from}, {stemX, stemEnd[i]}, stemWidth, with(entrySource, ElementKind::Stem));
            if (entry.beamGroup < 0 && entry.flags) {
                const auto symbol = flagSymbol(entry.flags, up[i]);
                glyph(sink, eng, symbol, {stemX - stemWidth / 2, stemEnd[i]}, em, with(entrySource, ElementKind::Flag));
            }
        }
    }
    // Beams: primary across the group, secondary runs and stubs per level.
    for (std::size_t b = 0; b < cell.beams.size(); ++b) {
        const auto& group = cell.beams[b];
        std::vector<std::size_t> members;
        for (auto i : group) if (!cell.entries[i].rest) members.push_back(i);
        if (members.size() < 2) continue;
        const bool direction = up[members.front()];
        const double thickness = E::beam * space, step = (E::beam + E::beamGap) * space;
        auto x0 = xs[members.front()] + shapes[members.front()].stemX;
        auto [y0, slope] = beamLine[b];
        auto yAt = [&, y0 = y0, slope = slope, x0](double x) { return y0 + slope * (x - x0); };
        auto segment = [&](double from, double to, unsigned level) {
            const double offset = (level - 1) * step * (direction ? 1 : -1);
            const double sign = direction ? 1 : -1;
            Polygon polygon{{{from, yAt(from) + offset}, {to, yAt(to) + offset}, {to, yAt(to) + offset + sign * thickness}, {from, yAt(from) + offset + sign * thickness}}};
            Rect ink;
            for (const auto& p : polygon.points) ink = ink.united(p);
            Source source = at.base;
            source.kind = ElementKind::Beam; source.entry = cell.entries[members.front()].entry;
            source.entryHandle = cell.entries[members.front()].handle; source.editable = source.entryHandle.has_value();
            sink.add(std::move(polygon), ink, source);
        };
        const double half = stemWidth / 2;
        segment(x0 - half, xs[members.back()] + shapes[members.back()].stemX + half, 1);
        unsigned maxFlags = 0;
        for (auto i : members) maxFlags = std::max(maxFlags, cell.entries[i].flags);
        for (unsigned level = 2; level <= maxFlags; ++level) {
            std::size_t k = 0;
            while (k < members.size()) {
                if (cell.entries[members[k]].flags < level) { ++k; continue; }
                std::size_t end = k;
                while (end + 1 < members.size() && cell.entries[members[end + 1]].flags >= level &&
                       !(level >= 2 && cell.entries[members[end + 1]].secondaryBreak)) ++end;
                const double from = xs[members[k]] + shapes[members[k]].stemX, to = xs[members[end]] + shapes[members[end]].stemX;
                if (end > k) segment(from - half, to + half, level);
                else {
                    const bool left = k + 1 == members.size();
                    const double stub = shapes[members[k]].headWidth;
                    segment(left ? from - stub : from - half, left ? from + half : from + stub, level);
                }
                k = end + 1;
            }
        }
    }
    // Tuplet numbers and brackets on the stem side.
    for (const auto& tuplet : cell.tuplets) {
        if (!tuplet.showNumber && !tuplet.showBracket) continue;
        const auto& first = cell.entries[tuplet.first];
        const bool above = first.rest ? true : up[tuplet.first];
        double left = xs[tuplet.first], right = xs[tuplet.last] + shapes[tuplet.last].right;
        double extreme = above ? g.top - space : g.bottom() + space;
        for (auto i = tuplet.first; i <= tuplet.last; ++i) {
            if (cell.entries[i].layer != first.layer) continue;
            if (!cell.entries[i].rest && shapes[i].stemmed) extreme = above ? std::min(extreme, stemEnd[i]) : std::max(extreme, stemEnd[i]);
        }
        const double y = extreme + (above ? -1.0 : 1.0) * space;
        Source source = at.base;
        source.kind = ElementKind::Tuplet; source.entry = first.entry; source.entryHandle = first.handle; source.editable = first.handle.has_value();
        double numberLeft = (left + right) / 2, numberRight = numberLeft;
        if (tuplet.showNumber) {
            const auto text = std::to_string(tuplet.number);
            double width = 0;
            for (char c : text) width += eng.advance(digit(Symbol::Tuplet0, c - '0'), em);
            double cx = (left + right - width) / 2;
            numberLeft = cx - 0.3 * space; numberRight = cx + width + 0.3 * space;
            for (char c : text) {
                const auto symbol = digit(Symbol::Tuplet0, c - '0');
                glyph(sink, eng, symbol, {cx, y + 0.5 * space}, em, source);
                cx += eng.advance(symbol, em);
            }
        }
        if (tuplet.showBracket) {
            const double hook = (above ? 1.0 : -1.0) * 0.6 * space, width = E::tupletBracket * space;
            line(sink, {left, y + hook}, {left, y}, width, source);
            line(sink, {left, y}, {numberLeft, y}, width, source);
            line(sink, {numberRight, y}, {right, y}, width, source);
            line(sink, {right, y}, {right, y + hook}, width, source);
        }
    }
}
}
