// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0x1423390 (unmapped/support/FreeFunction_1423390), whose helpers are used.
// SPDX-License-Identifier: CC0-1.0
// 0x1423410 Function1423410
// CI hash: 0x1423410 ?Function1423410@@YAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x1423390 (unmapped/support/FreeFunction_1423390)
#include "FreeFunction_1423410.h"

// Cleans up an object and passes it to the global release callback when both global words for it are set; does nothing for null.
void Function1423410(void* a_object)
{
    if (a_object != nullptr) {
        InitSafe1423390(a_object);
        NotifySafe1423390(a_object);
    }
}
