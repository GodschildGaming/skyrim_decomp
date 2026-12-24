// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2bc0c0 Function2bc0c0
// Adapted bodies: none.
#include "FreeFunction_2bc0c0.h"

// Return the enabled scale, inheriting it from the lighting template when requested.
float Function2bc0c0(const Owner_2bc0c0* owner)
{
    if (!(owner->flags & 1) || !owner->settings)
        return 1.0f;
    if ((owner->settings->flags & 0x40) && owner->lighting)
        return templateScale_2bc0c0(owner->lighting);
    return owner->settings->scale;
}
