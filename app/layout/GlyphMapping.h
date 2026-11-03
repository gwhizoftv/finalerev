#pragma once
#include <cstdint>
#include <string>
#include <string_view>
namespace finalerev::layout {
char32_t glyphCodepoint(std::string_view semantic);
std::string restGlyph(std::uint32_t baseEdu);
std::string headGlyph(std::uint32_t baseEdu);
std::string flagGlyph(unsigned beams, bool up);
std::string accidentalGlyph(int alteration);
}
