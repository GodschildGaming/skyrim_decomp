// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf1c6b0 Functionf1c6b0
// Adapted bodies: none
#include "FreeFunction_f1c6b0.h"

// Writes bit 0 of entries18[a_index].flags00 to *a_out if a_index is in bounds and entries18 is non-null.
bool Functionf1c6b0(const Owner_f1c6b0* a_owner, std::uint32_t a_index, bool* a_out)
{
    if (a_index < a_owner->count16 && a_owner->entries18) {
        *a_out = (a_owner->entries18[a_index].flags00 & 1u) != 0u;
        return true;
    }
    return false;
}
