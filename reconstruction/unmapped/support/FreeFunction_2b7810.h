// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2b7810, Cell2b7810, Position2b7810, x, y, flags, unknown, worldX, worldY: GUESS(low)
#pragma once

#include <cstdint>

struct Cell2b7810 {
    int x;
    int y;
    unsigned char flags;
};

struct Position2b7810 {
    int x;
    int y;
    unsigned char unknown[16];
    float worldX;
    float worldY;
    unsigned char flags;
};

Position2b7810* Function2b7810(Position2b7810* position, const Cell2b7810* cell);
