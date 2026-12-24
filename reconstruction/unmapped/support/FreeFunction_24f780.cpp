// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x24f780 Function24f780
// Adapted bodies: none.
#include "FreeFunction_24f780.h"

// Store the target and notify it when the owner flag and global state allow.
void Function24f780(Owner_24f780* owner, Target_24f780* target)
{
    owner->target = target;
    if (!target) {
        return;
    }
    const auto shifted = static_cast<std::uint8_t>(owner->flags >> 6);
    if ((shifted & 1) && !g_state_24f780->blocked) {
        updateTarget_24f780(target, true);
    }
}
