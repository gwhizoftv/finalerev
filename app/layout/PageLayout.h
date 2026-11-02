#pragma once
#include "DisplayList.h"
#include "FontMetrics.h"
#include "ScoreView.h"
#include <chrono>
#include <functional>
#include <memory>
#include <string>
#include <string_view>

// Public layout entry points. build() is a pure function of one owned
// ScoreView, one FontMetrics provider and the options; it holds no document
// reference and is safe to run off the document's owner thread.
namespace finalerev::layout {
// The supported notation face and the documented text face (see docs/LAYOUT.md).
inline constexpr std::string_view kMusicFontFamily = "Bravura", kTextFontFamily = "Helvetica";

struct LayoutLimits {
    std::size_t maxPages = 1000, maxPrimitives = 2'000'000;
};
struct LayoutOptions {
    LayoutLimits limits;
    // Cooperative deadline, checked between measures and systems. Not a promise
    // to interrupt an individual font or dependency call.
    std::chrono::milliseconds deadline{5000};
    std::function<std::chrono::steady_clock::time_point()> clock; // Injected by tests; steady_clock by default.
    std::function<bool()> cancelled;                             // Checked at the same safe points.
    std::uint64_t fingerprint() const;
};
// The complete key output for this request will carry.
LayoutKey requestKey(const ScoreView&, const FontMetrics&, const LayoutOptions& = {});
// Builds immutable pages. Fatal conditions (missing music font, failed
// projection, limits, deadline) return a Failed list with diagnostics and no
// music; cancellation returns EditErrorCode::Cancelled and no list.
Result<std::shared_ptr<const DisplayList>> build(const ScoreView&, const FontMetrics&, const LayoutOptions& = {});
// Publication guard: output answers a request only when every key field matches.
inline bool matches(const LayoutKey& requested, const DisplayList& output) { return requested == output.key; }
// Localized UI text for one diagnostic, with its staff/measure location.
std::string describe(const Diagnostic&);
}
