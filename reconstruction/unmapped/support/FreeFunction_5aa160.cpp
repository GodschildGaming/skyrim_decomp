// 0x5aa160 Function5aa160
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_5aa160.h"

// Checks whether the target ID is active; if inactive and zero, runs the subobject handler and returns true.
// NOTE: original assumes target is non-null.
bool Function5aa160(std::shared_ptr<Target_5aa160> target) {
    if (IsActive_5aa160(target->id18)) {
        return false;
    }
    if (target->id18 == 0u) {
        RunSub_5aa160(&target->sub38);
    }
    return true;
}
