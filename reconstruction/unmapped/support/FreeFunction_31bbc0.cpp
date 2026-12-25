// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x31bbc0 Function31bbc0
// Adapted bodies: none
#include "FreeFunction_31bbc0.h"

// Returns a pointer to the entry at index in g_entries31bbc0.
Entry31bbc0* Function31bbc0(std::uint32_t index)
{
    return &g_entries31bbc0[index];
}
