// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154be10, Selector_154be10, Buffer_154be10, Owner_154be10, Source_154be10, Scale_154be10, g_selector_154be10, prefix, index, values, buffer, value, gap, scale, factor: GUESS(low)
#pragma once

struct Selector_154be10 {
    unsigned char prefix[0x47];
    unsigned char index;
};

extern Selector_154be10* g_selector_154be10;

struct Buffer_154be10 {
    unsigned char prefix[8];
    float values[256];
};

struct Owner_154be10 {
    unsigned char prefix[8];
    Buffer_154be10* buffer;
};

struct Scale_154be10 {
    unsigned char prefix[0x14C];
    float factor;
};

struct Source_154be10 {
    unsigned char prefix[0x30];
    float value;
    unsigned char gap[0x2C];
    Scale_154be10* scale;
};

void Function154be10(Owner_154be10* owner, const Source_154be10* source, bool scaled);
