// Source exposure: mixed (the pinned image listing; the timer helpers come from the included header of 0xad98a0, which also draws on CrashLogger PDB names and executable RTTI).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb6c110 Ownerb6c110::Functionb6c110
// Adapted bodies: none.
// CI hash: 0xb6c110 ?Functionb6c110@Ownerb6c110@@QEAAXPEAX0@Z
#include "Ownerb6c110_b6c110.h"

// Passes the two arguments to every listener of the list, from the last to the first and each call between two
// timer commands, then walks the list from the back again and closes the gap of every empty entry.
void Ownerb6c110::Functionb6c110(void* a_first, void* a_second)
{
    for (std::int32_t i = listenerCount - 1; i >= 0; --i) {
        if (listeners[i]) {
            hkTimerCommandAdd(g_timerNameb6c110);
            listeners[i]->Unk_01(a_first, a_second);
            hkTimerCommandAdd(g_timerEnd);
        }
    }
    for (std::int32_t i = listenerCount - 1; i >= 0; --i) {
        Listenerb6c110** slot = &listeners[i];
        if (!*slot) {
            --listenerCount;
            MoveWordsb6c110(slot, slot + 1, (listenerCount - i) * static_cast<std::int32_t>(sizeof(*slot)));
        }
    }
}
