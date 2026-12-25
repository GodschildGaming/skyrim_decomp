// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x554380 Function554380
// Adapted bodies: none
#include "FreeFunction_554380.h"

// Forward *a_targetPtr and a_arg to FnForward554380 when *a_targetPtr is non-null, else return false.
// NOTE: original function does not check a_targetPtr for null.
bool Function554380(void* a_unused, void* const* a_targetPtr, void* a_arg)
{
    (void)a_unused;
    void* target = *a_targetPtr;
    if (target != nullptr) {
        return FnForward554380(target, a_arg);
    }
    return false;
}
