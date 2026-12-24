// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf89e30, Bufferf89e30, data, count, format, width, unknown00, unknown54, g_widthsf89e30: GUESS(low)
#pragma once

struct Bufferf89e30 {
    unsigned char unknown00[0x44];
    unsigned count;
    void* data;
    int format;
    unsigned char unknown54[0x13];
    unsigned char width;
};

extern const unsigned char g_widthsf89e30[];

void Functionf89e30(Bufferf89e30* buffer, void* data, unsigned count, int format);
