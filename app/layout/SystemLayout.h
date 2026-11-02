#pragma once
#include "NotationLayout.h"
#include <algorithm>
#include <utility>
#include <vector>

// Internal to finalerev-layout: exact rational onset columns shared by every
// staff, measured minimum gaps, duration-weighted extra space, and fitting
// measures into systems. Plans are measured at 100% staff scale; every width is
// proportional to the staff space, so systems scale them linearly.
namespace finalerev::layout::detail {
struct MeasurePlan {
    std::vector<Rational> onsets;      // Union of entry onsets over all staves and layers.
    std::vector<double> left, right;   // Space needed left/right of each onset column.
    std::vector<double> ideal;         // Duration-weighted gap from each onset to the next (or the barline).
    double startHeader{}, inlineHeader{}; // Widest clef/key/time header at a system start or inline.
    double stored{};                   // Imported preferred width at 100%, or zero.
    double minimum(bool systemStart) const;
    double natural(bool systemStart) const;
    double preferred(bool systemStart) const { return stored > 0 ? std::max(stored, minimum(systemStart)) : natural(systemStart); }
};
std::vector<MeasurePlan> planMeasures(const ScoreView&, const Engraver&);
// Onset column x positions for one measure of the given width at x.
Columns place(const MeasurePlan&, double x, double width, bool systemStart, double scale, double& musicLeft);
// Widths for measures [first, last] filling available; overfull when even the
// minimum widths exceed it (the minimum is used, never narrower).
std::vector<double> justify(const std::vector<MeasurePlan>&, std::size_t first, std::size_t last, double available,
    double scale, bool stretch, bool& overfull);
// Greedy system breaks for a computed layout; honors imported system breaks.
std::vector<std::pair<std::size_t, std::size_t>> breakSystems(const ScoreView&, const std::vector<MeasurePlan>&,
    double available, double scale);
}
