// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf4240, Objectcf4240, StringHeadercf4240, Valuecf4240, owner, flags, payload, count, reserved, resolvecf4240, retaincf4240, isManagedcf4240: GUESS(low)
#pragma once

struct Objectcf4240 {
    unsigned char reserved[16];
    unsigned count;
};

struct StringHeadercf4240 {
    unsigned char reserved[24];
};

struct Valuecf4240 {
    void* owner;
    unsigned flags;
    void* payload;

    bool isManagedcf4240() const { return (flags & 0x40) != 0; }
};

extern "C" Objectcf4240* resolvecf4240(void*);
extern "C" void retaincf4240(StringHeadercf4240*);

void Functioncf4240(Valuecf4240* dest, const Valuecf4240* source);  // compared: 0xcf4240
