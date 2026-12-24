// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Descriptor872390, unknown, identity, Record872390, descriptor, value, flags, extra, Buffer872390, SaveIdentity872390, SaveField872390, SaveExtra872390, Function872390, record, buffer: GUESS(low)
#pragma once

#include <cstdint>

struct Descriptor872390 {
    char unknown[24];
    void* identity;
};

struct Record872390 {
    Descriptor872390* descriptor;
    unsigned value;
    unsigned flags;
    void* extra;
};

struct Buffer872390;
extern "C" void SaveIdentity872390(Buffer872390*, void*, unsigned);
extern "C" void SaveField872390(Buffer872390*, const void*, unsigned, unsigned, unsigned);
extern "C" void SaveExtra872390(Buffer872390*, void*);

void Function872390(const Record872390* record, Buffer872390* buffer);  // compared: 0x872390
