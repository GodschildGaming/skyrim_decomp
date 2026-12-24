// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf89c50, Buffer_f89c50, unknown, size, data, format, gap, width, g_width_f89c50: GUESS(low)
#pragma once

struct Buffer_f89c50 {
    unsigned char unknown[0x10];
    unsigned size;
    void* data;
    int format;
    unsigned char gap[0x40];
    unsigned char width;
};

extern const unsigned char g_width_f89c50[];

void Functionf89c50(Buffer_f89c50* buffer, void* data, unsigned size, int format);
