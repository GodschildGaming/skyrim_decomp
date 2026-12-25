// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged Function1613ba0 in FreeFunction_1613ba0.cpp and Function1612d50 in FreeFunction_1612d50.cpp of pull request 4082 at 94f73a4b0a (same contributor, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// kColumns, nextColumn: GUESS(low)
// 0x1612dc0 Function1612dc0
// Adapted bodies: Function1612dc0, shaped like Function1613ba0 in FreeFunction_1613ba0.cpp and Function1612d50 of pull request 4082 at 94f73a4b0a (same contributor, CC0-1.0)
#include "FreeFunction_1612dc0.h"

namespace
{
// The number of entries in a full row.
constexpr int kColumns = 4;
}

// Moves the selection one column to the left, stopping at the first one, and selects the entry there when the column
// changed.
void Function1612dc0(Grid1613ba0* a_grid, void* a_context)
{
    int nextColumn = a_grid->column - 1;
    if (nextColumn < 0) {
        nextColumn = 0;
    }
    if (nextColumn != a_grid->column) {
        a_grid->column = nextColumn;
        Select1613ba0(a_grid, a_context, nextColumn + kColumns * a_grid->row);
    }
}
