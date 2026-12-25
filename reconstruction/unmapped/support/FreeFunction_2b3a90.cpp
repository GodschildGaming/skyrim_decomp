// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2b3a90 Function2b3a90
// Adapted bodies: none
#include "FreeFunction_2b3a90.h"

// Stores (a_pos->z08 - grid->baseZ49C0) at cell (a_row * 0x121 + a_col) when grid40 is present.
void Function2b3a90(Obj2b3a90* a_obj, std::int32_t a_row, std::int32_t a_col, const Vec2b3a90* a_pos)
{
    Grid2b3a90* grid = a_obj->grid40;
    if (grid != nullptr) {
        const std::int32_t index = a_row * 0x121 + a_col;
        grid->cells20[index] = a_pos->z08 - grid->baseZ49C0;
    }
}
