#include "GlyphMapping.h"
#include <smufl_mapping.h>
namespace finalerev::layout {
char32_t glyphCodepoint(std::string_view semantic) {
    if (const auto* g = smufl_mapping::getGlyphInfo(semantic)) return g->codepoint;
    return 0;
}
std::string restGlyph(std::uint32_t base) {
    switch (base) {
        case 8192:return "restDoubleWhole";case 4096:return "restWhole";case 2048:return "restHalf";
        case 1024:return "restQuarter";case 512:return "rest8th";case 256:return "rest16th";
        case 128:return "rest32nd";case 64:return "rest64th";default:return {};
    }
}
std::string headGlyph(std::uint32_t base) { return base == 8192 ? "noteheadDoubleWhole" :
    base == 4096 ? "noteheadWhole" : base == 2048 ? "noteheadHalf" : "noteheadBlack"; }
std::string flagGlyph(unsigned beams, bool up) {
    const char* names[]{"", "8th", "16th", "32nd", "64th"};
    return beams > 0 && beams <= 4 ? std::string("flag")+names[beams]+(up ? "Up" : "Down") : std::string{};
}
std::string accidentalGlyph(int alteration) {
    switch(alteration) { case -2:return "accidentalDoubleFlat";case -1:return "accidentalFlat";
        case 0:return "accidentalNatural";case 1:return "accidentalSharp";case 2:return "accidentalDoubleSharp";default:return {}; }
}
}
