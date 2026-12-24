// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2b7810 Function2b7810
// Adapted bodies: none.
#include "FreeFunction_2b7810.h"

// Copy the cell coordinates and flags and calculate the world origin.
Position2b7810* Function2b7810(Position2b7810* position, const Cell2b7810* cell)
{
    position->x = cell->x;
    position->y = cell->y;
    position->worldX = static_cast<float>(static_cast<int>(cell->x * 4096u));
    position->worldY = static_cast<float>(static_cast<int>(cell->y * 4096u));
    position->flags = cell->flags;
    return position;
}
