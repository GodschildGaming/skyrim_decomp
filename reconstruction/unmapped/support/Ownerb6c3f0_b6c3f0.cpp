// Source exposure: mixed (the pinned image listing; the included hkbWorld_ad98a0.h, which carries CrashLogger PDB names; the included bshavok/hkArray.h, which carries CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb6c3f0 Ownerb6c3f0::Functionb6c3f0
// Adapted bodies: none.
// CI hash: 0xb6c3f0 ?Functionb6c3f0@Ownerb6c3f0@@QEAAXXZ
#include "Ownerb6c3f0_b6c3f0.h"

// Calls slot 02 of every listener in the list with this owner, last to first and skipping empty entries, each call
// inside a timer; then takes the empty entries out of the list.
void Ownerb6c3f0::Functionb6c3f0()
{
    for (std::int32_t index = listeners._size - 1; index >= 0; --index) {
        if (listeners._data[index]) {
            hkTimerCommandAdd(g_timerName19f57d8);
            listeners._data[index]->Notify(this);
            hkTimerCommandAdd(g_timerEnd);
        }
    }
    RemoveEmpty(listeners);
}
