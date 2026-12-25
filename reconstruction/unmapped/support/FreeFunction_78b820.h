// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function78b820, Object78b820, g_vtable78b820, g_activeObject78b820, vtable: GUESS(low)
#pragma once

struct Object78b820 {
    const void* vtable;
};

extern const void* const g_vtable78b820[];
extern Object78b820* g_activeObject78b820;

void Function78b820(Object78b820* obj);  // compared: 0x78b820
