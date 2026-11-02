#pragma once
#include "PageLayout.h"
#include <map>
namespace finalerev::layout {
namespace detail {
struct Stop { bool cancelled{}; std::string reason; };
struct Build {
    DisplayList out;
    FontMetrics& metrics;
    const LayoutOptions& options;
    FontId music;
    std::chrono::steady_clock::time_point start;
    std::size_t page{};
    void checkpoint();
    void diagnostic(localization::TextId code, std::string value = {}, MusicalContext = {});
    GlyphMetric measure(const std::string&, double size = 96);
    ShapedText shape(const std::string&, double size);
    void add(Drawing, Rect, Source = {});
    Rect glyph(const std::string&, Point, double, Source);
    Rect text(const std::string&, Point, double, Source);
    void line(Point, Point, double, Source);
    void curve(Point, Point, Point, Point, double, Source);
    void marker(Point, MusicalContext);
};
struct TimeLess { bool operator()(Rational, Rational) const; };
struct Event {
    const ScoreView::Entry* entry{};
    Rational onset; // Bounded marker position; the source retains its actual onset.
    double left{}, right{}, x{};
    bool valid{true};
    std::vector<bool> accidental;
    std::vector<double> heads, accidentals, dots;
};
struct StaffMeasureLayout {
    const ScoreView::StaffMeasure* staff{};
    double scale{1}, y{};
    bool clef{}, key{}, time{};
    int oldFifths{};
    double prefix{};
    std::vector<Event> events;
};
struct MeasureLayout {
    const ScoreView::Measure* measure{};
    double minimum{}, preferred{}, prefix{}, x{}, width{};
    std::map<Rational,double,TimeLess> columns;
    std::vector<StaffMeasureLayout> staves;
};
struct NotePosition { std::size_t page{}, system{}; Point center; double halfWidth{}, scale{}, left{}, right{}; bool up{}; Source source; };
struct Tie { Source from; EntryId target{}; NoteId targetNote{}; int targetMeasure{}; };
using NoteKey = std::tuple<int,int,unsigned,EntryId,NoteId>;
struct Connections { std::map<NoteKey, NotePosition> notes; std::vector<Tie> ties; };
MeasureLayout measureNotation(Build&, const ScoreView::Measure&, const std::vector<ScoreView::System::StaffPosition>&,
    const ScoreView::Measure* previous, bool first);
void drawMeasure(Build&, const MeasureLayout&, Point, double, std::size_t system, Connections&);
void drawTies(Build&, Connections&);
}
}
