// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2bcbb0 Function2bcbb0
// Adapted bodies: none.
#include "FreeFunction_2bcbb0.h"

// Select alternate data when enabled and available, falling back to primary data.
void* Function2bcbb0(Owner_2bcbb0* owner)
{
    if (!(owner->flags & 1) || !owner->primary)
        return nullptr;

    Primary_2bcbb0* primary = owner->primary;
    if ((primary->flags & 1) && owner->alternate)
        return &owner->alternate->data;
    return primary->data;
}
