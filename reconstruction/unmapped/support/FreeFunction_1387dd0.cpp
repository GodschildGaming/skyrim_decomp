// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1387dd0 Function1387dd0
// Adapted bodies: none.

#include "FreeFunction_1387dd0.h"

// Locks the weak reference and mutex to check whether either status flag is set.
bool Function1387dd0(Obj_1387dd0* a_obj)
{
// NOTE: original dereferences a_obj without null check.
    std::shared_ptr<Target_1387dd0> target = a_obj->weak28.LockWeak_1387dd0();
    if (target) {
        LockGuard_1387dd0 lock(&a_obj->mutex90);
        return a_obj->flag38.load() || a_obj->flag39.load();
    }

    return false;
}
