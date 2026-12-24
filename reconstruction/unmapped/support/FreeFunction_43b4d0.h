// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function43b4d0, Grid_43b4d0, data, unknown, width, height, clear, area, resize_43b4d0, initialize_43b4d0: GUESS(low)
#pragma once

#include <cstring>

struct Grid_43b4d0 {
    unsigned* data;
    unsigned char unknown[16];
    unsigned width;
    unsigned height;

    unsigned area() const { return height * width; }

    void clear()
    {
        std::memset(data, 0, area() * sizeof(unsigned));
    }
};

void resize_43b4d0(Grid_43b4d0*, unsigned, Grid_43b4d0*);

inline void initialize_43b4d0(Grid_43b4d0* grid, unsigned width)
{
    grid->width = width;
    grid->height = 1;
    resize_43b4d0(grid, width, grid);
}

void Function43b4d0(Grid_43b4d0* grids);
