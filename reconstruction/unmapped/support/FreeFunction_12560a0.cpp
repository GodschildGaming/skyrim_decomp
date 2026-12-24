// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x12560d0 (reconstruction/unmapped/support/FreeFunction_12560d0.cpp); the owner type comes from its header.
// SPDX-License-Identifier: CC0-1.0
// 0x12560a0 Function12560a0
// CI hash: 0x12560a0 ?Function12560a0@@YAHPEAUOwner12560d0@@PEAUTextList12560a0@@@Z
// Adapted bodies: the compared body, from its twin 0x12560d0 (reconstruction/unmapped/support/FreeFunction_12560d0.cpp).
#include "FreeFunction_12560a0.h"

// Passes the list to the inner object; returns 4 when the owner's flag is off and 3 when there is no inner object.
int Function12560a0(Owner12560d0* a_self, TextList12560a0* a_list)
{
    if (a_self->unk09 != 0) {
        if (a_self->unkC0 != nullptr) {
            return Helper12cc2c0(a_self->unkC0, a_list);
        }
        return 3;
    }
    return 4;
}
