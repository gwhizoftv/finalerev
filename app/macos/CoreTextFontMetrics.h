#pragma once
#include "FontMetrics.h"
#include <CoreText/CoreText.h>
#include <map>
#include <mutex>
#include <string>

// Core Text implementation of the portable metric interface. It resolves exact
// installed faces only (a Core Text fallback never masquerades as the requested
// family) and retains the same font resources for drawing. Thread-safe.
class CoreTextFontMetrics final : public finalerev::layout::FontMetrics {
public:
    CoreTextFontMetrics() = default;
    ~CoreTextFontMetrics() override;
    CoreTextFontMetrics(const CoreTextFontMetrics&) = delete;
    CoreTextFontMetrics& operator=(const CoreTextFontMetrics&) = delete;
    std::optional<finalerev::layout::ResolvedFont> resolve(const finalerev::layout::FontRequest&) const override;
    std::optional<finalerev::layout::GlyphMetrics> glyph(const finalerev::layout::ResolvedFont&, char32_t) const override;
    std::optional<finalerev::layout::ShapedRun> shape(const finalerev::layout::ResolvedFont&, std::string_view utf8) const override;
    // The measured face at a size in EVPU (the drawing context's unit). The
    // returned font is owned by this object; do not release it.
    CTFontRef font(const finalerev::layout::ResolvedFont&, double size) const;
private:
    CTFontRef face(const std::string& postScriptName) const; // Requires mutex_.
    mutable std::mutex mutex_;
    mutable std::map<std::string, CTFontRef> faces_;                  // PostScript name → 1000-unit face.
    mutable std::map<std::pair<std::string, double>, CTFontRef> sized_; // Drawing copies.
};
