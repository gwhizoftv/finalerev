#pragma once
#include "FontMetrics.h"
#include <CoreText/CoreText.h>
#include <memory>
namespace finalerev::layout {
// Each job owns one provider; after publication it is read-only. Native drawing
// copies sizes from the retained measured face, never resolving by name again.
class CoreTextFontMetrics final : public FontMetrics {
public:
    CoreTextFontMetrics();
    ~CoreTextFontMetrics() override;
    std::optional<FontId> resolve(const std::string&) override;
    std::optional<GlyphMetric> glyph(const FontId&, char32_t, double) override;
    std::optional<ShapedText> shape(const std::string&, double) override;
    std::string fingerprint() const override;
    CTFontRef copyFont(const FontId&, double size) const; // Caller releases.
private:
    struct Impl;
    std::unique_ptr<Impl> impl_;
};
}
