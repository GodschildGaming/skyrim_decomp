// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged Function1613ba0 in FreeFunction_1613ba0.cpp
// SPDX-License-Identifier: CC0-1.0
// entryCount, nextColumn, kColumns: GUESS(low)
// 0x1612d50 Function1612d50
// Adapted bodies: Function1612d50, shaped like Function1613ba0 in FreeFunction_1613ba0.cpp
#include "FreeFunction_1612d50.h"

namespace
{
// The number of entries in a full row.
constexpr int kColumns = 4;
}

// Moves the selection one column to the right, stopping at the last entry of the row, and selects the entry there when
// the column changed.
void Function1612d50(Grid1613ba0* a_grid, void* a_context)
{
    int entryCount = static_cast<int>(a_grid->last - a_grid->first);
    int nextColumn = a_grid->column + 1;
    if (a_grid->row != entryCount / kColumns) {
        if (nextColumn > kColumns - 1) {
            nextColumn = kColumns - 1;
        }
    } else if (nextColumn > entryCount % kColumns - 1) {
        nextColumn = entryCount % kColumns - 1;
    }
    if (nextColumn != a_grid->column) {
        a_grid->column = nextColumn;
        Select1613ba0(a_grid, a_context, nextColumn + kColumns * a_grid->row);
    }
}
