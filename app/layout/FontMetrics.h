#pragma once
#include <cmath>
#include <algorithm>
#include <cstdint>
#include <optional>
#include <string>
#include <vector>

namespace finalerev::layout {
// Physical EVPU, top-left origin, positive y down. Font ink is baseline-relative.
struct Point { double x{}, y{}; bool operator==(const Point&) const = default; };
struct Rect {
    double x{}, y{}, width{}, height{};
    double right() const { return x + width; }
    double bottom() const { return y + height; }
    bool valid() const { return std::isfinite(x) && std::isfinite(y) && std::isfinite(width) &&
        std::isfinite(height) && width >= 0 && height >= 0; }
    bool contains(Point p) const { return p.x >= x && p.y >= y && p.x <= right() && p.y <= bottom(); }
    Rect padded(double n) const { return {x-n,y-n,width+2*n,height+2*n}; }
    Rect moved(Point p) const { return {x+p.x,y+p.y,width,height}; }
    Rect scaled(double s) const { return {x*s,y*s,width*s,height*s}; }
    bool operator==(const Rect&) const = default;
};
inline Rect united(Rect a, Rect b) {
    double x = std::min(a.x,b.x), y = std::min(a.y,b.y);
    return {x,y,std::max(a.right(),b.right())-x,std::max(a.bottom(),b.bottom())-y};
}
struct FontId {
    std::string postScript, version, fingerprint;
    bool operator==(const FontId&) const = default;
};
struct GlyphMetric { std::uint32_t glyph{}; double advance{}; Rect ink; };
struct ShapedGlyph { std::uint32_t glyph{}; Point origin; Rect ink; };
struct TextRun { FontId font; std::vector<ShapedGlyph> glyphs; };
struct ShapedText { std::vector<TextRun> runs; double advance{}; Rect ink; };
class FontMetrics {
public:
    virtual ~FontMetrics() = default;
    virtual std::optional<FontId> resolve(const std::string& postScript) = 0;
    virtual std::optional<GlyphMetric> glyph(const FontId&, char32_t, double size) = 0;
    virtual std::optional<ShapedText> shape(const std::string& utf8, double size) = 0;
    // Includes resolved resources, including any script fallback faces.
    virtual std::string fingerprint() const = 0;
};
}
