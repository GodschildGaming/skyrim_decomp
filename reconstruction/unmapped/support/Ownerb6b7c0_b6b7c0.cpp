// Source exposure: mixed (the pinned image listing; the included hkbWorld_ad98a0.h, which carries CrashLogger PDB names; the included bshavok/hkArray.h, which carries CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb6b7c0 Ownerb6b7c0::Functionb6b7c0
// Adapted bodies: none.
// CI hash: 0xb6b7c0 ?Functionb6b7c0@Ownerb6b7c0@@QEAAXPEAX@Z
#include "Ownerb6b7c0_b6b7c0.h"

// Calls slot 01 of every listener in the list with this owner and the argument, last to first and skipping empty
// entries, each call inside a timer; then takes the empty entries out of the list.
void Ownerb6b7c0::Functionb6b7c0(void* a_extra)
{
    for (std::int32_t index = listeners._size - 1; index >= 0; --index) {
        if (listeners._data[index]) {
            hkTimerCommandAdd(g_timerName19f5848);
            listeners._data[index]->Notify(this, a_extra);
            hkTimerCommandAdd(g_timerEnd);
        }
    }
    RemoveEmpty(listeners);
}
