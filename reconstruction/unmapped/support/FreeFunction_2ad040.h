// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2ad040, Location2ad040, Coordinates2ad040, Cell2ad040, ReadCell2ad040, unknown, cell, reserved, coordinates, x, y: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Cell2ad040;
struct Coordinates2ad040 {
    unsigned char unknown[0x49B8];
    int x;
    int y;
};

struct Location2ad040 {
    unsigned char unknown[0x30];
    Cell2ad040* cell;
    unsigned char reserved[8];
    Coordinates2ad040* coordinates;
};

void ReadCell2ad040(Cell2ad040* cell, int* x, int* y);

void Function2ad040(const Location2ad040* location, int* x, int* y);  // compared: 0x2ad040
