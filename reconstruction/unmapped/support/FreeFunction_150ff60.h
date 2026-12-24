// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function150ff60, Sequence150ff60, unknown, entries, reserved, count: GUESS(low)
#pragma once

struct Sequence150ff60 {
    unsigned char unknown[0x230];
    void* const* entries;
    unsigned char reserved[8];
    unsigned count;
};

unsigned Function150ff60(const Sequence150ff60* sequence);
