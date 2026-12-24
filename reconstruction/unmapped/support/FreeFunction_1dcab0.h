// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1dcab0, Flags1dcab0, unknown, bits: GUESS(low)
#pragma once

struct Flags1dcab0 {
    unsigned char unknown[0x1A];
    unsigned short bits;
};

void Function1dcab0(Flags1dcab0* flags, int index, bool enabled);
