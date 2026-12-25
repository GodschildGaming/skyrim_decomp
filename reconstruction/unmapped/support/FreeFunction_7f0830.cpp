// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7f0830 Function7f0830
// Adapted bodies: none
#include "FreeFunction_7f0830.h"

// Resets cachedId88 to -1 and copies target30->id190 when target30 is non-null and not the sentinel.
void Function7f0830(Owner_7f0830* a_owner)
{
    Target_7f0830* const target = a_owner->target30;
    a_owner->cachedId88 = 0xFFFFFFFFu;
    if (target && target != gSentinel_31df2c0) {
        a_owner->cachedId88 = target->id190;
    }
}
