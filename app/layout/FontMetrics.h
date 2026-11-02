#pragma once
#include "DisplayList.h"
#include <optional>
#include <string>
#include <string_view>
#include <vector>

namespace finalerev::layout {
struct FontRequest {
    std::string family;
    FontRole role{};
    bool bold{}, italic{};
    bool operator==(const FontRequest&) const = default;
};
// Em-relative values, y downward from the baseline origin.
struct GlyphMetrics {
    std::uint32_t glyphId{};
    double advance{};
    Rect bounds; // Ink bounds; empty for a blank glyph.
};
struct ShapedRun {
    std::vector<ShapedGlyph> glyphs; // ShapedGlyph::x in em units.
    double advance{}, ascent{}, descent{}; // ascent and descent are positive distances.
};
// Platform font services behind a portable interface. Implementations must be
// safe for concurrent const calls and must never substitute another face:
// resolve() returns nullopt unless the exact requested family is installed,
// and glyph() returns nullopt for a glyph the face lacks.
class FontMetrics {
public:
    virtual ~FontMetrics() = default;
    virtual std::optional<ResolvedFont> resolve(const FontRequest&) const = 0;
    virtual std::optional<GlyphMetrics> glyph(const ResolvedFont&, char32_t codepoint) const = 0;
    virtual std::optional<ShapedRun> shape(const ResolvedFont&, std::string_view utf8) const = 0;
};
}
