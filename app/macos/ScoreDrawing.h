#pragma once
#include "DisplayList.h"
#include "CoreTextFontMetrics.h"
#include <CoreGraphics/CoreGraphics.h>

// The one Core Graphics painter for a DisplayList page, shared by the score
// view and printing. It draws in the page's top-left EVPU coordinates (y down);
// callers supply the view or sheet transform. Only display-list primitives are
// drawn: no paper, gutter, selection, caret or diagnostic-window state. When
// `cull` is given (EVPU), primitives whose ink misses it are skipped.
void FCDrawScorePage(CGContextRef context, const finalerev::layout::DisplayList& list, std::size_t page,
    const finalerev::layout::CoreTextFontMetrics& fonts, const finalerev::layout::Rect* cull = nullptr);
