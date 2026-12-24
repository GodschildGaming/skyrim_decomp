// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x43b4d0 Function43b4d0
// Adapted bodies: none.
#include "FreeFunction_43b4d0.h"

// Allocate three single-row grids and clear the two outer rows.
void Function43b4d0(Grid_43b4d0* grids)
{
    initialize_43b4d0(&grids[0], 50);
    initialize_43b4d0(&grids[1], 30);
    initialize_43b4d0(&grids[2], 50);

    const unsigned width = grids[0].width;
    std::memset(grids[0].data, 0, width * grids[0].height * sizeof(unsigned));
    grids[2].clear();
}
