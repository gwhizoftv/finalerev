#pragma once
#include "DisplayList.h"
#include <chrono>
#include <functional>
namespace finalerev::layout {
struct LayoutOptions {
    std::uint64_t generation{};
    std::size_t maxPrimitives{2000000}, maxPages{1000};
    double pickPadding{6};
    std::chrono::milliseconds budget{5000};
    std::function<bool()> cancelled;
    std::function<std::chrono::steady_clock::time_point()> clock{std::chrono::steady_clock::now};
    std::string fingerprint() const;
};
class PageLayout {
public:
    static std::shared_ptr<const DisplayList> build(const ScoreView&, FontMetrics&, const LayoutOptions& = {});
};
}
