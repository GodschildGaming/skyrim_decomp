// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione62d40, Pointe62d40, Pagese62d40, Rangee62d40, x, y, unknown, pages, storage, count, start: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Pointe62d40 {
    float x;
    float y;
};

struct Pagese62d40 {
    std::uint64_t unknown[4];
    Pointe62d40** pages;
};

struct Rangee62d40 {
    Pagese62d40* storage;
    unsigned count;
    unsigned start;
};

void Functione62d40(const Rangee62d40* range, float* minX, float* minY, float* maxX, float* maxY);
