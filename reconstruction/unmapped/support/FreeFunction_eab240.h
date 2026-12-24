// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneab240, Paireab240, Rangeeab240, Pairseab240, Stateeab240, Groweab240, first, second, start, count, size, capacity, unknown, blocks, rangeCount, reserved, ranges, pairs: GUESS(low)
#pragma once

#include <cstddef>

struct Paireab240 {
    unsigned short first, second;
};

struct Rangeeab240 {
    unsigned start, count;
};

struct Pairseab240 {
    std::size_t size, capacity, unknown;
    Paireab240** blocks;
    void Groweab240(std::size_t block);
};

struct Stateeab240 {
    std::size_t unknown, rangeCount, reserved[2];
    Rangeeab240** ranges;
    Pairseab240 pairs;
};

void Functioneab240(Stateeab240* state, unsigned short first, unsigned short second);
