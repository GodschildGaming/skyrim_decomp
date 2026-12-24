// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c4ed0, Options_15c4ed0, fixed, Dimensions_15c4ed0, width, height, Frame_15c4ed0, dirty, offsets, dimensions, unknown0, unknown1, unknown2: GUESS(low)
#pragma once

struct Options_15c4ed0 {
    unsigned char unknown0[0x9e];
    bool fixed;
};

struct Dimensions_15c4ed0 {
    unsigned char unknown0[8];
    float width;
    float height;
};

struct Frame_15c4ed0 {
    unsigned char unknown0[0x59];
    bool dirty;
    unsigned char unknown1[0x12];
    float offsets[8];
    unsigned char unknown2[0x24];
    Dimensions_15c4ed0* dimensions;
};

void Function15c4ed0(Options_15c4ed0* options, Frame_15c4ed0* frame);
