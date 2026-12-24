// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11d1fb0, Entry11d1fb0, Detail11d1fb0, unknown, count, kind, reserved, detail: GUESS(low)
#pragma once

struct Detail11d1fb0 {
    unsigned char unknown[0xA0];
    unsigned count;
};

struct Entry11d1fb0 {
    unsigned char unknown[0x118];
    unsigned kind;
    unsigned char reserved[12];
    Detail11d1fb0* detail;
};

bool Function11d1fb0(const Entry11d1fb0* entry);
