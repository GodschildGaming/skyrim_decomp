// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione8e3c0, Pointe8e3c0, Pagese8e3c0, Historye8e3c0, Growe8e3c0, x, y, count, capacity, unknown, pages, history, last: GUESS(low)
#pragma once

#include <cstdint>

struct Pointe8e3c0 {
    float x, y;
};

struct Pagese8e3c0 {
    uint64_t count;
    uint64_t capacity;
    uint64_t unknown;
    Pointe8e3c0** pages;
};

struct Historye8e3c0 {
    unsigned char unknown[0x1e0];
    Pagese8e3c0 history;
    Pointe8e3c0 last;
};

extern "C" void Growe8e3c0(Pagese8e3c0*, uint64_t);

unsigned Functione8e3c0(Historye8e3c0* state, const Pointe8e3c0* point);
