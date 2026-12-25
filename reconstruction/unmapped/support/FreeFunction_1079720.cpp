// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1079720 Function1079720
// Adapted bodies: none
#include "FreeFunction_1079720.h"

// Updates posX and posY on target when it is non-null and its kind is in [1, 3].
void Function1079720(void* /*unused*/, Target1079720* target, float posY, float posX)
{
    if (target != nullptr && target->kind >= 1 && target->kind <= 3) {
        target->posX = posX;
        target->posY = posY;
    }
}
