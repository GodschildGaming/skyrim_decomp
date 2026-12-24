// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function762730, Bindings762730, unknown, first, second, third, reserved, g_bindings762730, g_manager762730, Default762730, Query762730: GUESS(low)
#pragma once

struct Bindings762730 {
    unsigned char unknown[0x78];
    unsigned char first[0x18];
    unsigned char third[0x18];
    unsigned char reserved[0x250 - 0xa8];
    unsigned char second[0x18];
};

extern Bindings762730* g_bindings762730;
extern void* g_manager762730;
const void* Default762730();
bool Query762730(void* manager, const void* binding);

bool Function762730(unsigned code);
