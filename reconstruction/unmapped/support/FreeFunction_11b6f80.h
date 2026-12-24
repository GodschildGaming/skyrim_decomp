// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b6f80, Source_11b6f80, Result_11b6f80, x, y, z, object, index, unknown0c, unknown18, unknown0a: GUESS(low)
#pragma once

struct Source_11b6f80 {
    float x, y, z;
    unsigned char unknown0c[4];
    void* object;
    unsigned char unknown18[16];
    unsigned short index;
};

struct Result_11b6f80 {
    void* object;
    unsigned short index;
    unsigned char unknown0a[6];
    float x, y, z;
};

bool Function11b6f80(const Source_11b6f80* source, Result_11b6f80* result);  // compared: 0x11b6f80
