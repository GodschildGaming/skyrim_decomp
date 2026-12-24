// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2bcbb0, Primary_2bcbb0, unknown00, data, flags, Alternate_2bcbb0, Owner_2bcbb0, unknown41, primary, unknown70, alternate, owner: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Primary_2bcbb0 {
    unsigned char unknown00[0x28];
    unsigned char data[0x30];
    unsigned char flags;
};

struct Alternate_2bcbb0 {
    unsigned char unknown00[0x80];
    unsigned char data;
};

struct Owner_2bcbb0 {
    unsigned char unknown00[0x40];
    unsigned char flags;
    unsigned char unknown41[0x27];
    Primary_2bcbb0* primary;
    unsigned char unknown70[0xc8];
    Alternate_2bcbb0* alternate;
};

void* Function2bcbb0(Owner_2bcbb0* owner);
