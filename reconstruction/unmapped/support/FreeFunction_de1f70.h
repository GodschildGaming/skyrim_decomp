// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionde1f70, DualVtableObjectde1f70, g_primaryVtablede1f70, g_secondaryVtablede1f70, BaseCleanupde1f70, primaryVtable, secondaryVtable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DualVtableObjectde1f70 {
    const void* primaryVtable;
    std::uint8_t unk08[0x18];
    const void* secondaryVtable;
};
static_assert(offsetof(DualVtableObjectde1f70, primaryVtable) == 0x00, "offset");
static_assert(offsetof(DualVtableObjectde1f70, secondaryVtable) == 0x20, "offset");

extern const void* const g_primaryVtablede1f70[];
extern const void* const g_secondaryVtablede1f70[];

void BaseCleanupde1f70(DualVtableObjectde1f70* obj);
void Functionde1f70(DualVtableObjectde1f70* obj);  // compared: 0xde1f70
