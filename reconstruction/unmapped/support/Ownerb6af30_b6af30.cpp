// Source exposure: mixed (the pinned image listing; the timer helpers come from the included header of 0xad98a0, which also draws on CrashLogger PDB names and executable RTTI).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb6af30 Ownerb6af30::Functionb6af30
// Adapted bodies: none.
// CI hash: 0xb6af30 ?Functionb6af30@Ownerb6af30@@QEAAXPEAX@Z
#include "Ownerb6af30_b6af30.h"

// Passes the argument to every listener of the list, from the last to the first and each call between two
// timer commands, then walks the list from the back again and closes the gap of every empty entry.
void Ownerb6af30::Functionb6af30(void* a_argument)
{
    for (std::int32_t i = listenerCount - 1; i >= 0; --i) {
        if (Listenerb6af30* listener = listeners[i]) {
            hkTimerCommandAdd(g_timerNameb6af30);
            listener->Unk_06(a_argument);
            hkTimerCommandAdd(g_timerEnd);
        }
    }
    for (std::int32_t i = listenerCount - 1; i >= 0; --i) {
        Listenerb6af30** slot = &listeners[i];
        if (!*slot) {
            --listenerCount;
            MoveWordsb6af30(slot, slot + 1, (listenerCount - i) * static_cast<std::int32_t>(sizeof(*slot)));
        }
    }
}
