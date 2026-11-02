#pragma once
#include "MusicDocument.h"
#include <cstdint>
#include <optional>
#include <string>
#include <utility>
#include <vector>

// Owned, immutable notation input copied from one published snapshot for one
// score or linked part. It is disposable query output for layout, not a second
// editable model: it holds no musx objects, pointers or mutation capability.
// Staff positions count half staff spaces from the top staff line, upward
// positive (Finale's convention): the middle line of five is -4.
namespace finalerev {
enum class ViewClef : std::uint8_t { Treble, Bass, Alto, Tenor };
enum class ViewBarline : std::uint8_t { Single, Double, Final, None };
enum class ViewTimeSymbol : std::uint8_t { Numeric, Common, Cut };
enum class ViewStatus : std::uint8_t { Complete, Partial, Failed };
enum class ViewAlign : std::uint8_t { Start, Center, End };

struct ViewDiagnostic {
    localization::TextId text{};
    std::optional<localization::TextId> category; // Unsupported-notation family, when text is LayoutUnsupported.
    std::int64_t count{1};
    std::uint16_t part{};
    std::int16_t staff{}, measure{}; // Zero when not tied to one staff or measure.
    std::string argument;            // Exempt content (font or score names) used by the message.
    std::string detail;              // Upstream/internal technical detail; never shown as catalog prose.
    bool fatal{};
    bool operator==(const ViewDiagnostic&) const = default;
};
struct ViewPart { std::uint16_t id{}; std::string name; bool operator==(const ViewPart&) const = default; };
// The native source of a drawn note. handle is present only when the snapshot's
// identity table gives an unambiguous editing identity; otherwise the note is
// shown but must not become an edit target.
struct ViewNoteSource {
    EntryId entry{};
    NoteId note{};
    std::optional<NoteHandle> handle;
    bool operator==(const ViewNoteSource&) const = default;
};
struct ViewNote {
    ViewNoteSource source;
    int staffPosition{};
    int diatonic{};   // Written diatonic steps from middle C.
    int alteration{}; // Written chromatic alteration in semitones.
    bool freezeAccidental{}, showAccidental{}, parentheses{};
    bool tieStart{}, tieEnd{};
    std::optional<std::pair<EntryId, NoteId>> tieTo; // Supported tie target in this or the next measure.
    bool operator==(const ViewNote&) const = default;
};
struct ViewEntry {
    EntryId entry{};
    std::optional<EntryHandle> handle;
    unsigned layer{1}, voice{1};
    Rational onset, actual;  // Fractions of a whole note from the start of the measure.
    std::uint32_t baseEdu{}; // Power-of-two written value: 8192 double whole … 64 for a 64th.
    unsigned dots{};
    bool rest{}, fullMeasureRest{}, upStem{}, noLedger{};
    int restPosition{};      // Staff position of the rest glyph's reference line.
    unsigned flags{};        // Number of flags or beams for the written value.
    int beamGroup{-1};       // Index into ViewCell::beams, or -1 when unbeamed.
    bool secondaryBreak{};   // Secondary beams break before this entry.
    int tuplet{-1};          // Index into ViewCell::tuplets.
    std::vector<ViewNote> notes; // Lowest to highest.
    bool operator==(const ViewEntry&) const = default;
};
struct ViewTuplet {
    std::size_t first{}, last{}; // Entry indexes within the cell.
    unsigned number{};
    bool showNumber{}, showBracket{};
    bool operator==(const ViewTuplet&) const = default;
};
struct ViewClefChange { Rational onset; ViewClef clef{}; bool operator==(const ViewClefChange&) const = default; };
// One staff in one measure.
struct ViewCell {
    ViewClef clef{};
    std::vector<ViewClefChange> clefChanges;
    int keyFifths{}, previousKeyFifths{};
    bool keyChange{}, showKey{}, showTime{};
    ViewTimeSymbol timeSymbol{};
    int timeBeats{}, timeUnit{};
    bool withheld{}; // Unsupported pitch/clef semantics: music is not drawn.
    std::vector<ViewEntry> entries;           // Ordered by onset, then layer and voice.
    std::vector<std::vector<std::size_t>> beams; // Entry indexes of each ordinary beam group.
    std::vector<ViewTuplet> tuplets;
    bool operator==(const ViewCell&) const = default;
};
struct ViewStaff {
    std::int16_t id{};
    std::string fullName, shortName;
    int lines{5};
    bool transposing{};
    bool operator==(const ViewStaff&) const = default;
};
struct ViewMeasure {
    std::int16_t id{};
    Rational duration;
    double preferredWidth{}; // Effective measSpec width in EVPU; zero when absent.
    ViewBarline barline{};
    bool systemBreak{}, pageBreak{};
    bool operator==(const ViewMeasure&) const = default;
};
// Imported page geometry already converted to EVPU on the page, y downward.
struct ViewPage {
    double width{}, height{}, marginLeft{}, marginRight{}, marginTop{}, marginBottom{}, scale{1};
    bool blank{};
    bool operator==(const ViewPage&) const = default;
};
struct ViewSystem {
    std::size_t page{};                     // Index into ScoreView::pages.
    std::size_t firstMeasure{}, lastMeasure{}; // Indexes into ScoreView::measures, inclusive.
    double left{}, right{}, top{}, bottom{}, distanceToPrevious{}, scale{1};
    std::vector<std::pair<std::size_t, double>> staffOffsets; // Staff index, top-line offset below the first staff.
    bool operator==(const ViewSystem&) const = default;
};
// Fallback geometry for parts without a calculated layout.
struct ViewFormat {
    double pageWidth{2448}, pageHeight{3168};
    double marginLeft{144}, marginRight{144}, marginTop{144}, marginBottom{144};
    double scale{1};
    bool operator==(const ViewFormat&) const = default;
};
struct ViewText {
    std::string text; // Plain UTF-8 with inserts resolved (page inserts per page).
    std::vector<std::string> perPage; // Resolved text for each page when it contains page inserts; else empty.
    std::size_t firstPage{}, lastPage{}; // 1-based; lastPage 0 means through the last page.
    ViewAlign horizontal{}, vertical{};
    double x{}, y{};
    bool fromPageEdge{}, verticalFromPageEdge{};
    double pointSize{12};
    bool bold{}, italic{};
    bool operator==(const ViewText&) const = default;
};
struct ScoreView {
    static constexpr std::uint32_t coverageVersion = 1;
    DocumentToken token;
    std::uint64_t revision{};
    std::string title;
    std::uint16_t part{};
    std::vector<ViewPart> parts; // Score (0) first, then linked parts in user order.
    bool newDocument{}, legacy{};
    std::string musicFont;       // The imported default music font name, if any.
    std::vector<ViewStaff> staves;
    std::vector<ViewMeasure> measures;
    std::vector<ViewCell> cells; // measures.size() × staves.size(), measure-major.
    std::vector<ViewPage> pages;     // Empty unless the imported layout is honored.
    std::vector<ViewSystem> systems; // Empty unless the imported layout is honored.
    ViewFormat format;
    std::vector<ViewText> texts;
    std::vector<ViewDiagnostic> diagnostics;
    ViewStatus status{};
    const ViewCell& cell(std::size_t measure, std::size_t staff) const { return cells.at(measure * staves.size() + staff); }
    bool operator==(const ScoreView&) const = default;
};
}
