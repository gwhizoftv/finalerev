#pragma once
#include <cstdint>
#include <optional>
#include <string_view>

// Semantic notation symbols used by layout and their SMuFL identities, resolved
// through the pinned smufl_mapping tables rather than hard-coded codepoints.
namespace finalerev::layout {
enum class Symbol : std::uint8_t {
    GClef, FClef, CClef,
    NoteheadDoubleWhole, NoteheadWhole, NoteheadHalf, NoteheadBlack,
    RestDoubleWhole, RestWhole, RestHalf, RestQuarter, Rest8th, Rest16th, Rest32nd, Rest64th,
    Flag8thUp, Flag16thUp, Flag32ndUp, Flag64thUp,
    Flag8thDown, Flag16thDown, Flag32ndDown, Flag64thDown,
    AccidentalDoubleFlat, AccidentalFlat, AccidentalNatural, AccidentalSharp, AccidentalDoubleSharp,
    AccidentalParensLeft, AccidentalParensRight,
    AugmentationDot,
    TimeSig0, TimeSig1, TimeSig2, TimeSig3, TimeSig4, TimeSig5, TimeSig6, TimeSig7, TimeSig8, TimeSig9,
    TimeSigCommon, TimeSigCut,
    Tuplet0, Tuplet1, Tuplet2, Tuplet3, Tuplet4, Tuplet5, Tuplet6, Tuplet7, Tuplet8, Tuplet9,
    Count
};
// The SMuFL glyph name, e.g. "noteheadBlack".
std::string_view smuflName(Symbol);
// The standard SMuFL codepoint from smufl_mapping, or nullopt if unknown.
std::optional<char32_t> smuflCodepoint(Symbol);
// Offsets a digit family (TimeSig0 or Tuplet0) by a decimal digit.
Symbol digit(Symbol zero, int value);

// How an imported default music font relates to the SMuFL face layout draws.
enum class MusicFontKind : std::uint8_t { Unknown, Smufl, Legacy };
struct MusicFontIdentity {
    MusicFontKind kind{};
    std::string_view smuflSuccessor; // For legacy fonts, the mapped SMuFL successor (may be empty).
};
MusicFontIdentity identifyMusicFont(std::string_view fontName);
// Normalizes an imported character in a named font to its SMuFL glyph name
// (legacy remapping for non-SMuFL fonts). Returns empty when unmapped.
std::string_view normalizedGlyphName(std::string_view fontName, char32_t character, bool fontIsSmufl);
}
