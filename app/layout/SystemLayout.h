#pragma once
#include "NotationLayout.h"
namespace finalerev::layout::detail {
struct SystemLayout {
    std::vector<MeasureLayout> measures;
    std::vector<ScoreView::System::StaffPosition> staves;
    double x{}, y{}, width{}, height{}, inkTop{}, scale{1}, gap{144};
    std::size_t page{};
    bool noNames{};
};
std::vector<SystemLayout> arrangeSystems(Build&, const ScoreView&);
void drawSystem(Build&, const ScoreView&, const SystemLayout&, std::size_t, Connections&);
}
