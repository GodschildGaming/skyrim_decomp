// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1197e80 Function1197e80
// Adapted bodies: none.
#include "FreeFunction_1197e80.h"

// Save the row width and visit each entry once per row.
void Function1197e80(State_1197e80* state, void* const* entries)
{
    if (!state)
        return;

    const int rows = RowCount_1197e80(state);
    const unsigned width = state->width;
    state->savedWidth = width;
    for (int row = 0; row < rows; ++row) {
        auto* current = entries;
        for (unsigned column = 0; column < width; ++column)
            Visit_1197e80(state, *current++, 0);
    }
}
