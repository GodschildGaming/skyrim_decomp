// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf6800 Functioncf6800
// Adapted bodies: none.
#include "FreeFunction_cf6800.h"

// Notify the listener only on a transition to mode one.
void Functioncf6800(Listenercf6800* listener, void* context)
{
    constexpr unsigned mask = 0x70000000;
    constexpr unsigned modeOne = 0x10000000;
    if ((listener->flags & mask) != modeOne) {
        listener->flags = (listener->flags & ~mask) | modeOne;
        listener->Notifycf6800(context, 1);
    }
}
