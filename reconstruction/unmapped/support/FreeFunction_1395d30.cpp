// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1395d30 Function1395d30
// Adapted bodies: none.
#include "FreeFunction_1395d30.h"

// Check a shared pointer snapshot taken while holding the lock.
bool Function1395d30(const Slot1395d30* slot)
{
    Acquire1395d30();
    auto snapshot = slot->value;
    Release1395d30();
    return snapshot != nullptr;
}
