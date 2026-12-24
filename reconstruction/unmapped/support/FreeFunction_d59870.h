// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond59870, Noded59870, previous, next, Poold59870, unknown, head: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Noded59870 {
    Noded59870* previous;
    Noded59870* next;
};

struct Poold59870 {
    unsigned char unknown[24];
    Noded59870* head;
};

void Functiond59870(Noded59870* sentinel, Poold59870* pool);
