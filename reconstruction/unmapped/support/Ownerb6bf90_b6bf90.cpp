// Source exposure: mixed (the pinned image listing; the included hkbWorld_ad98a0.h, which carries CrashLogger PDB names; the included bshavok/hkArray.h, which carries CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb6bf90 Ownerb6bf90::Functionb6bf90
// Adapted bodies: none.
// CI hash: 0xb6bf90 ?Functionb6bf90@Ownerb6bf90@@QEAAXPEAX0@Z
#include "Ownerb6bf90_b6bf90.h"

// Calls slot 01 of every listener in the list with the two arguments, last to first and skipping empty entries,
// each call inside a timer; then takes the empty entries out of the list.
void Ownerb6bf90::Functionb6bf90(void* a_first, void* a_second)
{
    for (std::int32_t index = listeners._size - 1; index >= 0; --index) {
        if (listeners._data[index]) {
            hkTimerCommandAdd(g_timerName19f5838);
            listeners._data[index]->Notify(a_first, a_second);
            hkTimerCommandAdd(g_timerEnd);
        }
    }
    RemoveEmpty(listeners);
}
