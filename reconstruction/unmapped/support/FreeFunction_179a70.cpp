// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x179a70 Function179a70
// Adapted bodies: none.
#include "FreeFunction_179a70.h"

// Apply three codes under the lock and a fourth when the high flag is set.
void Function179a70(Owner179a70* owner, const Input179a70* input)
{
    Guard179a70 guard(&owner->lock);
    Apply179a70(owner, 65);
    Apply179a70(owner, 60);
    Apply179a70(owner, 64);
    if (input->flags < 0)
        Apply179a70(owner, 18);
}
