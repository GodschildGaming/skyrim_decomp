// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11ac330, Stream_11ac330, marker_11ac330, Write_11ac330, Reset_11ac330, Update_11ac330: GUESS(low)
// prefix, flags, unknown, checksum: GUESS(low)
#pragma once

#include <cstdint>

struct Stream_11ac330
{
    unsigned char prefix[0x14c];
    unsigned flags;
    unsigned char unknown[0xe8];
    unsigned checksum;
};

extern const unsigned char marker_11ac330[];
void Write_11ac330(Stream_11ac330*, const void*, unsigned);
void Reset_11ac330(Stream_11ac330*);
void Update_11ac330(Stream_11ac330*, const void*, unsigned);

void Function11ac330(Stream_11ac330* stream);  // compared: 0x11ac330
