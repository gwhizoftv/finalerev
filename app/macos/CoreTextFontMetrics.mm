#import "CoreTextFontMetrics.h"
#import <Foundation/Foundation.h>
#include <cmath>
#include <vector>

using finalerev::layout::FontRequest;
using finalerev::layout::GlyphMetrics;
using finalerev::layout::ResolvedFont;
using finalerev::layout::ShapedRun;

namespace {
constexpr CGFloat kReferenceSize = 1000;
std::string utf8(CFStringRef value) {
    if (!value) return {};
    NSString *string = (__bridge NSString *)value;
    return string.UTF8String ? std::string(string.UTF8String) : std::string();
}
}

CoreTextFontMetrics::~CoreTextFontMetrics() {
    for (auto& [name, font] : faces_) CFRelease(font);
    for (auto& [key, font] : sized_) CFRelease(font);
}

CTFontRef CoreTextFontMetrics::face(const std::string& postScriptName) const {
    auto found = faces_.find(postScriptName);
    if (found != faces_.end()) return found->second;
    NSString *name = [NSString stringWithUTF8String:postScriptName.c_str()];
    CTFontRef font = CTFontCreateWithName((__bridge CFStringRef)name, kReferenceSize, nullptr);
    if (!font) return nullptr;
    CFStringRef actual = CTFontCopyPostScriptName(font);
    const bool exact = utf8(actual) == postScriptName;
    if (actual) CFRelease(actual);
    if (!exact) { CFRelease(font); return nullptr; }
    faces_.emplace(postScriptName, font);
    return font;
}

std::optional<ResolvedFont> CoreTextFontMetrics::resolve(const FontRequest& request) const {
    std::lock_guard lock(mutex_);
    NSString *family = [NSString stringWithUTF8String:request.family.c_str()];
    if (!family) return std::nullopt;
    NSDictionary *attributes = @{(__bridge NSString *)kCTFontFamilyNameAttribute: family};
    CTFontDescriptorRef descriptor = CTFontDescriptorCreateWithAttributes((__bridge CFDictionaryRef)attributes);
    CTFontRef font = CTFontCreateWithFontDescriptor(descriptor, kReferenceSize, nullptr);
    CFRelease(descriptor);
    if (!font) return std::nullopt;
    CFStringRef actualFamily = CTFontCopyFamilyName(font);
    CFStringRef postScript = CTFontCopyPostScriptName(font);
    CFStringRef version = CTFontCopyName(font, kCTFontVersionNameKey);
    ResolvedFont resolved{utf8(actualFamily), utf8(postScript), utf8(version), request.role};
    for (CFTypeRef value : {(CFTypeRef)actualFamily, (CFTypeRef)postScript, (CFTypeRef)version}) if (value) CFRelease(value);
    CFRelease(font);
    // Core Text substitutes a fallback for a missing family; never accept it.
    if (resolved.family != request.family || resolved.postScriptName.empty() || !face(resolved.postScriptName)) return std::nullopt;
    return resolved;
}

std::optional<GlyphMetrics> CoreTextFontMetrics::glyph(const ResolvedFont& resolved, char32_t codepoint) const {
    std::lock_guard lock(mutex_);
    CTFontRef font = face(resolved.postScriptName);
    if (!font) return std::nullopt;
    UniChar units[2];
    CFIndex count = 1;
    if (codepoint > 0xFFFF) {
        const char32_t v = codepoint - 0x10000;
        units[0] = static_cast<UniChar>(0xD800 + (v >> 10)); units[1] = static_cast<UniChar>(0xDC00 + (v & 0x3FF)); count = 2;
    } else units[0] = static_cast<UniChar>(codepoint);
    CGGlyph glyphs[2]{};
    if (!CTFontGetGlyphsForCharacters(font, units, glyphs, count) || !glyphs[0]) return std::nullopt;
    CGSize advance{};
    CTFontGetAdvancesForGlyphs(font, kCTFontOrientationHorizontal, glyphs, &advance, 1);
    const CGRect box = CTFontGetBoundingRectsForGlyphs(font, kCTFontOrientationHorizontal, glyphs, nullptr, 1);
    GlyphMetrics metrics{glyphs[0], advance.width / kReferenceSize, {}};
    if (!CGRectIsEmpty(box) && !CGRectIsNull(box))
        metrics.bounds = finalerev::layout::Rect{CGRectGetMinX(box) / kReferenceSize, -CGRectGetMaxY(box) / kReferenceSize,
                              CGRectGetMaxX(box) / kReferenceSize, -CGRectGetMinY(box) / kReferenceSize};
    if (!std::isfinite(metrics.advance)) return std::nullopt;
    return metrics;
}

std::optional<ShapedRun> CoreTextFontMetrics::shape(const ResolvedFont& resolved, std::string_view text) const {
    std::lock_guard lock(mutex_);
    CTFontRef font = face(resolved.postScriptName);
    NSString *string = [[NSString alloc] initWithBytes:text.data() length:text.size() encoding:NSUTF8StringEncoding];
    if (!font || !string) return std::nullopt;
    NSAttributedString *attributed = [[NSAttributedString alloc] initWithString:string
        attributes:@{(__bridge NSString *)kCTFontAttributeName: (__bridge id)font}];
    CTLineRef line = CTLineCreateWithAttributedString((__bridge CFAttributedStringRef)attributed);
    CGFloat ascent = 0, descent = 0, leading = 0;
    const double width = CTLineGetTypographicBounds(line, &ascent, &descent, &leading);
    ShapedRun run{{}, width / kReferenceSize, ascent / kReferenceSize, descent / kReferenceSize};
    // Glyph IDs are recorded for runs in the measured face; script fallback runs
    // are drawn by Core Text from the same text and font, as measured here.
    NSArray *runs = (__bridge NSArray *)CTLineGetGlyphRuns(line);
    for (id item in runs) {
        CTRunRef ctRun = (__bridge CTRunRef)item;
        CTFontRef runFont = (__bridge CTFontRef)[(__bridge NSDictionary *)CTRunGetAttributes(ctRun) objectForKey:(__bridge NSString *)kCTFontAttributeName];
        if (runFont != font) continue;
        const CFIndex count = CTRunGetGlyphCount(ctRun);
        std::vector<CGGlyph> glyphs(count);
        std::vector<CGPoint> positions(count);
        CTRunGetGlyphs(ctRun, CFRangeMake(0, 0), glyphs.data());
        CTRunGetPositions(ctRun, CFRangeMake(0, 0), positions.data());
        for (CFIndex i = 0; i < count; ++i) run.glyphs.push_back({glyphs[i], positions[i].x / kReferenceSize});
    }
    CFRelease(line);
    if (!std::isfinite(run.advance)) return std::nullopt;
    return run;
}

CTFontRef CoreTextFontMetrics::font(const ResolvedFont& resolved, double size) const {
    std::lock_guard lock(mutex_);
    auto key = std::pair{resolved.postScriptName, size};
    auto found = sized_.find(key);
    if (found != sized_.end()) return found->second;
    CTFontRef base = face(resolved.postScriptName);
    if (!base || !(size > 0)) return nullptr;
    CTFontRef sized = CTFontCreateCopyWithAttributes(base, size, nullptr, nullptr);
    if (sized) sized_.emplace(key, sized);
    return sized;
}
