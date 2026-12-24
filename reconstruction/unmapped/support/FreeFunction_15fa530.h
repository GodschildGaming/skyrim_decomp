// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15fa530, Values15fa530, Source15fa530, Item15fa530, data, prefix, values, source, first, second, third, context: GUESS(low)
#pragma once

struct Values15fa530 {
    unsigned data[4];
};

struct Source15fa530 {
    unsigned char prefix[12];
    Values15fa530 values;
};

struct Item15fa530 {
    const Source15fa530* source;
    unsigned first;
    unsigned second;
    unsigned third;
    Values15fa530 values;
    void* context;
};

Item15fa530* Function15fa530(Item15fa530* item, const Source15fa530* source, void* context,
    unsigned second, unsigned first, unsigned third);  // compared: 0x15fa530
