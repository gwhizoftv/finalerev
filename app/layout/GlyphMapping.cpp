#include "GlyphMapping.h"
#include <smufl_mapping.h>
#include <array>

namespace finalerev::layout {
namespace {
constexpr std::array<std::string_view, static_cast<std::size_t>(Symbol::Count)> names{
    "gClef", "fClef", "cClef",
    "noteheadDoubleWhole", "noteheadWhole", "noteheadHalf", "noteheadBlack",
    "restDoubleWhole", "restWhole", "restHalf", "restQuarter", "rest8th", "rest16th", "rest32nd", "rest64th",
    "flag8thUp", "flag16thUp", "flag32ndUp", "flag64thUp",
    "flag8thDown", "flag16thDown", "flag32ndDown", "flag64thDown",
    "accidentalDoubleFlat", "accidentalFlat", "accidentalNatural", "accidentalSharp", "accidentalDoubleSharp",
    "accidentalParensLeft", "accidentalParensRight",
    "augmentationDot",
    "timeSig0", "timeSig1", "timeSig2", "timeSig3", "timeSig4", "timeSig5", "timeSig6", "timeSig7", "timeSig8", "timeSig9",
    "timeSigCommon", "timeSigCutCommon",
    "tuplet0", "tuplet1", "tuplet2", "tuplet3", "tuplet4", "tuplet5", "tuplet6", "tuplet7", "tuplet8", "tuplet9",
};
}

std::string_view smuflName(Symbol symbol) { return names.at(static_cast<std::size_t>(symbol)); }

std::optional<char32_t> smuflCodepoint(Symbol symbol) {
    if (const auto* info = smufl_mapping::getGlyphInfo(smuflName(symbol), smufl_mapping::SmuflGlyphSource::Smufl))
        return info->codepoint;
    return std::nullopt;
}

Symbol digit(Symbol zero, int value) {
    return static_cast<Symbol>(static_cast<int>(zero) + (value < 0 ? 0 : value > 9 ? 9 : value));
}

MusicFontIdentity identifyMusicFont(std::string_view fontName) {
    if (smufl_mapping::getSmuflFontInfo(fontName)) return {MusicFontKind::Smufl, {}};
    if (auto legacy = smufl_mapping::getLegacyFontInfo(fontName)) return {MusicFontKind::Legacy, legacy->smuflSuccessorFont};
    return {};
}

std::string_view normalizedGlyphName(std::string_view fontName, char32_t character, bool fontIsSmufl) {
    const auto* name = smufl_mapping::getGlyphNameForFont(fontName, character, fontIsSmufl);
    return name ? *name : std::string_view{};
}
}
