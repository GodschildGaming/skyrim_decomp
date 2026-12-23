// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneece70, Frameeece70, Tripleeece70, components, prefix, axes, flags, copyBaseeece70: GUESS(low)
#pragma once

struct Tripleeece70 {
    float components[3];
};

struct Frameeece70 {
    unsigned char prefix[0x110];
    Tripleeece70 axes[3];
    unsigned flags;
};

extern "C" void copyBaseeece70(const Frameeece70*, Frameeece70*);

void Functioneece70(const Frameeece70* source, Frameeece70* destination);
