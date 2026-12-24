// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x1465eb0.
// SPDX-License-Identifier: CC0-1.0
// 0x1465e70 Obj1465e70::Slot05
// CI hash: 0x1465e70 ?Slot05@Obj1465e70@@UEAA_NXZ
// Adapted bodies: the compared body, from its twin 0x1465eb0 (reconstruction/unmapped/support/FreeFunction_1465eb0.cpp).
#include "Obj1465e70.h"

// Returns true when flag88 is set, or when flag10 is set and the proxy refers to no operation.
bool Obj1465e70::Slot05()
{
    // guess: other threads set this flag, so it is read as an atomic
    const bool started = flag10.load(std::memory_order_relaxed);
    if ((!started || proxy.HasOperation_12ed8d0()) && !flag88) {
        return false;
    }
    return true;
}
