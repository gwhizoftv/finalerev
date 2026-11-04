#pragma once
#include "DisplayList.h"
#include "CoreTextFontMetrics.h"
namespace finalerev::layout {
// Context is top-left EVPU, y down; callers own paper/view placement.
void drawScorePage(CGContextRef,const DisplayList&,std::size_t,const CoreTextFontMetrics&,std::optional<Rect> dirty={});
}
