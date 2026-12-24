// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcd4940 Functioncd4940
// Adapted bodies: none.
#include "FreeFunction_cd4940.h"

// Reset the held object and dispatch two notifications before applying its value.
void Functioncd4940(Holder_cd4940* holder, unsigned short value)
{
    if (holder->object) {
        holder->object->slots->reset(holder->object, 0);
        Dispatch_cd4940(GetManager_cd4940(), 51, 10, 0, holder->object);
        Dispatch_cd4940(GetManager_cd4940(), 51, 6, 0, holder->object);
        SetValue_cd4940(GetManager_cd4940(), holder->object, value, 0);
    }
}
