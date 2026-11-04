#pragma once
#include "DisplayList.h"
#include "CoreTextFontMetrics.h"
#import <CoreGraphics/CoreGraphics.h>

namespace finalerev::layout {
// Draws one page slice of the display list in page EVPU coordinates.
// The caller owns the context transform (screen zoom or print placement);
// glyphs are drawn with the retained measured faces, never re-resolved.
void drawScorePage(CGContextRef context, const DisplayList& list, std::size_t page,
    CoreTextFontMetrics& fonts);
}
