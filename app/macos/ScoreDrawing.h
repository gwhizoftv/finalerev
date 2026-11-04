#pragma once
#include <CoreGraphics/CoreGraphics.h>
#include <cstddef>
#include <optional>
#include "DisplayList.h"
#include "CoreTextFontMetrics.h"

namespace finalerev::macos {

// Shared Core Graphics page painter used by both MusView and ScorePrinting.
// Draws one DisplayList page slice in top-left EVPU coordinates under the
// caller's active CTM. When cullEvpu is provided, primitives whose ink does
// not intersect cullEvpu are skipped.
void drawScorePage(CGContextRef context, const layout::DisplayList& list, std::size_t pageIndex,
    layout::CoreTextFontMetrics& fonts, std::optional<layout::Rect> cullEvpu = std::nullopt);

}
