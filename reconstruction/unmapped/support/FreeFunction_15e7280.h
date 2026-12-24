// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15e7280, Owner15e7280, Item15e7280, unknown15e7280, owner15e7280, Array15e7280, first15e7280, end15e7280, limit15e7280, prefix15e7280, items15e7280, grow15e7280: GUESS(low)
#pragma once

#include <algorithm>

struct Owner15e7280;
struct Item15e7280 {
    char unknown15e7280[48];
    Owner15e7280* owner15e7280;
};

struct Array15e7280 {
    Item15e7280** first15e7280;
    Item15e7280** end15e7280;
    Item15e7280** limit15e7280;
};

struct Owner15e7280 {
    char prefix15e7280[56];
    Array15e7280 items15e7280;
};

extern "C" void grow15e7280(Array15e7280*, Item15e7280**, Item15e7280**);

void Function15e7280(Owner15e7280* owner, void*, Item15e7280* item);  // compared: 0x15e7280
