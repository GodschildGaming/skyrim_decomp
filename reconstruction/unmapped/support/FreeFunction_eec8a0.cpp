// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeec8a0 Functioneec8a0
// Adapted bodies: none
#include "FreeFunction_eec8a0.h"

// Grows gTable_20cee08 when a_index exceeds its current capacity12.
void Functioneec8a0(std::uint32_t a_index)
{
    if (gTable_20cee08.capacity12 < a_index) {
        GrowTable_eecbb0(&gTable_20cee08, a_index);
    }
}
