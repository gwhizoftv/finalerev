#pragma once
#include "MusicDocument.h"
#include <array>

namespace finalerev {
// Disposable, owned query values for one immutable revision. These types have
// no publication, editing, reconstruction or persistence API.
struct LayoutDiagnostic {
    localization::TextId code{localization::TextId::LayoutOmitted};
    localization::TextId category{localization::TextId::NotationOther};
    MusicalContext context{};
    std::string value;
    std::int64_t count{1};
    bool error{};
    std::string message() const {
        using namespace localization;
        if(code == TextId::LayoutLimit) {
            // The stored value remains a stable diagnostic token. ICU selects
            // the complete localized explanation without exposing English tokens.
            auto reason=value.starts_with("overwide measure ")?std::string("overwide_measure"):value;
            for(auto& c:reason)if(c==' ' || c=='-')c='_';
            return format(code,{reason});
        }
        if(code == TextId::LayoutInvalid && !value.empty())
            return format(TextId::LayoutFailureDetails,{text(code),value});
        auto result = code == TextId::LayoutOmitted
            ? format(code, {count, text(category)}) : code == TextId::LayoutMoreDiagnostics
            ? format(code, {count}) : format(code, {value});
        if(code == TextId::LayoutOmitted && !value.empty()) result += " ["+value+"]";
        if (context.staff > 0 && context.measure > 0)
            result += " " + format(TextId::LayoutLocation,
                {std::int64_t(context.staff), std::int64_t(context.measure)});
        return result;
    }
    bool operator==(const LayoutDiagnostic&) const = default;
};
struct ScoreView {
    struct Part { std::uint16_t id{}; std::string name; };
    struct Clef {
        // Standard glyph and reference position; empty means unsupported.
        std::string glyph;
        int middleC{-10}, position{-6};
        bool operator==(const Clef&) const = default;
    };
    struct Note {
        NoteId id{};
        std::size_t slot{}; // Revision-scoped locator for ambiguous legacy IDs.
        std::optional<NoteHandle> handle;
        WrittenPitch pitch;
        int staffPosition{};
        bool forcedAccidental{}, showAccidental{}, parenthesized{}, tieEnd{}, hidden{};
        EntryId tieEntry{};
        NoteId tieNote{};
        int tieMeasure{};
        std::optional<NoteAlteration> alteration;
    };
    struct Entry {
        EntryHandle handle;
        Rational onset, duration;
        // Staff-local command boundaries; onset/duration above are stretched
        // to the score's meter for horizontal alignment across staves.
        Rational insertionOnset, insertionEnd;
        WrittenDuration written;
        Clef clef;
        bool rest{}, fullRest{}, hidden{}, up{true}, beamStart{}, beamStubLeft{}, supported{true};
        unsigned beams{}, secondaryBreak{};
        int restPosition{-4};
        EntryId nextBeam{};
        std::vector<Note> notes;
    };
    struct Tuplet {
        EntryId first{}, last{};
        unsigned layer{1};
        std::string label;
        int placement{}, autoBracket{}; // beam side, note side, above, below; always, unbeamed, not beam side.
        bool hidden{}, bracket{};
    };
    struct StaffMeasure {
        int staff{};
        Clef clef;
        int fifths{}, numerator{4}, denominator{4};
        std::array<int,7> keyAlterations{};
        bool commonTime{}, cutTime{}, showKey{true}, showTime{true}, hideLines{}, supported{true};
        bool forceKey{}, forceTime{};
        bool showDefaultRest{true};
        int defaultRestPosition{-4};
        WrittenDuration defaultRest{4096,0};
        std::vector<Entry> entries;
        std::vector<Tuplet> tuplets;
    };
    struct Measure {
        int id{};
        double width{};
        Rational duration{1,1};
        enum class Barline { None, Single, Double, Final } barline{Barline::Single};
        bool systemBreak{}, pageBreak{};
        std::vector<StaffMeasure> staves;
    };
    struct Staff { int id{}; std::string name, abbreviation; };
    struct PageSettings {
        int id{};
        double width{2448}, height{3168}, left{144}, top{144}, right{144}, bottom{144}, scale{1};
        int firstSystem{};
        bool blank{}, holdMargins{};
    };
    struct System {
        int id{}, first{}, last{}, page{};
        double left{}, right{}, top{}, bottom{}, gap{144}, scale{1};
        bool noNames{}, holdMargins{};
        struct StaffPosition { int id{}; double y{}, scale{1}; };
        std::vector<StaffPosition> staves;
    };
    struct PageText {
        int id{}, firstPage{1}, lastPage{};
        int parity{}; // 0 all, 1 odd, 2 even.
        std::string text, family{"Helvetica"};
        double size{48}, x{}, y{};
        int horizontal{}, vertical{}; // 0 left/top, 1 center, 2 right/bottom.
        bool pageEdgeX{}, pageEdgeY{};
    };
    DocumentToken token;
    std::uint64_t revision{};
    std::uint16_t part{};
    std::string title, musicFont;
    bool legacy{}, partial{};
    std::vector<Part> parts;
    std::vector<Staff> staves;
    std::vector<Measure> measures;
    PageSettings defaults;
    double defaultSystemScale{1};
    std::vector<PageSettings> pages;
    std::vector<System> systems;
    std::vector<PageText> texts;
    std::vector<LayoutDiagnostic> diagnostics;
};
}
