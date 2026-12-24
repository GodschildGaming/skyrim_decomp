// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione9bcb0, Pointe9bcb0, x, y, flags, Pointse9bcb0, count, reserved, pages, unknown, first: GUESS(low)
#pragma once

#include <cstddef>

struct Pointe9bcb0 {
    float x;
    float y;
    unsigned flags;
};

struct Pointse9bcb0 {
    unsigned count;
    char reserved[0x14];
    Pointe9bcb0** pages;
    char unknown[0xd0];
    unsigned first;
};

extern "C" int Functione9bcb0(const Pointse9bcb0* points, unsigned id, float x, float y);
