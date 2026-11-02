#include "SystemLayout.h"
#include <algorithm>
#include <cmath>
#include <numeric>

namespace finalerev::layout::detail {
namespace {
constexpr double space = kEvpuPerSpace;
constexpr double lead = 0.5 * space, trailing = 0.8 * space, separation = 0.3 * space;
double toDouble(const Rational& r) { return r.denominator ? double(r.numerator) / double(r.denominator) : 0; }
// Ideal gap for a duration in whole notes: logarithmic, as in common engraving practice.
double idealGap(double whole) { return space * (1.2 + std::log2(1 + 16 * std::max(0.0, whole))); }
double contentMinimum(const MeasurePlan& p) {
    double total = lead + p.left.front() + p.right.back() + trailing;
    for (std::size_t i = 0; i + 1 < p.onsets.size(); ++i) total += p.right[i] + p.left[i + 1] + separation;
    return total;
}
}

double MeasurePlan::minimum(bool systemStart) const { return (systemStart ? startHeader : inlineHeader) + contentMinimum(*this); }

double MeasurePlan::natural(bool systemStart) const {
    double total = lead + left.front() + std::max(right.back() + trailing, ideal.back());
    for (std::size_t i = 0; i + 1 < onsets.size(); ++i) total += std::max(right[i] + left[i + 1] + separation, ideal[i]);
    return (systemStart ? startHeader : inlineHeader) + total;
}

std::vector<MeasurePlan> planMeasures(const ScoreView& view, const Engraver& eng) {
    std::vector<MeasurePlan> plans(view.measures.size());
    for (std::size_t m = 0; m < view.measures.size(); ++m) {
        std::map<Rational, ColumnNeed, RationalLess> needs;
        needs[{0, 1}];
        auto& plan = plans[m];
        for (std::size_t s = 0; s < view.staves.size(); ++s) {
            const auto& cell = view.cell(m, s);
            for (const auto& [onset, need] : measureCell(cell, eng, space)) {
                auto& merged = needs[onset];
                merged.left = std::max(merged.left, need.left);
                merged.right = std::max(merged.right, need.right);
            }
            if (cell.entries.empty() && !cell.withheld) needs[{0, 1}].right = std::max(needs[{0, 1}].right, eng.advance(Symbol::RestWhole, 4 * space));
            plan.startHeader = std::max(plan.startHeader, headerWidth(cell, true, eng, space));
            plan.inlineHeader = std::max(plan.inlineHeader, headerWidth(cell, false, eng, space));
        }
        const double duration = toDouble(view.measures[m].duration);
        for (const auto& [onset, need] : needs) {
            plan.onsets.push_back(onset);
            plan.left.push_back(need.left);
            plan.right.push_back(need.right);
        }
        for (std::size_t i = 0; i < plan.onsets.size(); ++i) {
            const double next = i + 1 < plan.onsets.size() ? toDouble(plan.onsets[i + 1]) : std::max(duration, toDouble(plan.onsets[i]));
            plan.ideal.push_back(idealGap(next - toDouble(plan.onsets[i])));
        }
        plan.stored = view.measures[m].preferredWidth;
    }
    return plans;
}

Columns place(const MeasurePlan& plan, double x, double width, bool systemStart, double scale, double& musicLeft) {
    Columns columns;
    const double header = (systemStart ? plan.startHeader : plan.inlineHeader) * scale;
    musicLeft = x + header;
    const double extra = std::max(0.0, width - plan.minimum(systemStart) * scale);
    const double weights = std::accumulate(plan.ideal.begin(), plan.ideal.end(), 0.0);
    double cx = musicLeft + (lead + plan.left.front()) * scale;
    for (std::size_t i = 0; i < plan.onsets.size(); ++i) {
        columns[plan.onsets[i]] = cx;
        if (i + 1 < plan.onsets.size())
            cx += (plan.right[i] + plan.left[i + 1] + separation) * scale + (weights > 0 ? extra * plan.ideal[i] / weights : 0);
    }
    return columns;
}

std::vector<double> justify(const std::vector<MeasurePlan>& plans, std::size_t first, std::size_t last, double available,
    double scale, bool stretch, bool& overfull) {
    std::vector<double> minimum, preferred;
    for (auto m = first; m <= last; ++m) {
        minimum.push_back(plans[m].minimum(m == first) * scale);
        preferred.push_back(plans[m].preferred(m == first) * scale);
    }
    const double sumMin = std::accumulate(minimum.begin(), minimum.end(), 0.0);
    const double sumPreferred = std::accumulate(preferred.begin(), preferred.end(), 0.0);
    std::vector<double> widths(minimum.size());
    overfull = false;
    for (std::size_t i = 0; i < widths.size(); ++i) {
        if (available >= sumPreferred) widths[i] = stretch && sumPreferred > 0 ? preferred[i] * available / sumPreferred : preferred[i];
        else if (available >= sumMin && sumPreferred > sumMin)
            widths[i] = minimum[i] + (preferred[i] - minimum[i]) * (available - sumMin) / (sumPreferred - sumMin);
        else { widths[i] = minimum[i]; overfull = sumMin > available + 1e-6; }
    }
    return widths;
}

std::vector<std::pair<std::size_t, std::size_t>> breakSystems(const ScoreView& view, const std::vector<MeasurePlan>& plans,
    double available, double scale) {
    std::vector<std::pair<std::size_t, std::size_t>> systems;
    std::size_t first = 0;
    double used = 0;
    for (std::size_t m = 0; m < plans.size(); ++m) {
        const bool forced = m > first && (view.measures[m].systemBreak || view.measures[m].pageBreak);
        const double width = plans[m].preferred(m == first) * scale;
        if (m > first && (forced || used + width > available)) {
            systems.push_back({first, m - 1});
            first = m;
            used = plans[m].preferred(true) * scale;
        } else used += width;
    }
    if (!plans.empty()) systems.push_back({first, plans.size() - 1});
    return systems;
}
}
