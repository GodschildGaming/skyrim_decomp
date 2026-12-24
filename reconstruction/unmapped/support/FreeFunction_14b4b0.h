// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14b4b0, Source_14b4b0, Override_14b4b0, fallback, alternate, target, Resolve_14b4b0: GUESS(low)
#pragma once

struct Override_14b4b0 {
    unsigned char unknown[0x50];
    void* target;
};

struct Source_14b4b0 {
    unsigned char unknown[0xF8];
    void* fallback;
    unsigned char gap[8];
    Override_14b4b0* alternate;
};

extern "C" void* Resolve_14b4b0(void* target, unsigned key);

void* Function14b4b0(const Source_14b4b0* source, bool preferAlternate, unsigned key);
