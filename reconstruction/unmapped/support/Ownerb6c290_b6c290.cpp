// Source exposure: mixed (the pinned image listing; the timer helpers come from the included header of 0xad98a0, which also draws on CrashLogger PDB names and executable RTTI).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb6c290 Ownerb6c290::Functionb6c290
// Adapted bodies: none.
// CI hash: 0xb6c290 ?Functionb6c290@Ownerb6c290@@QEAAXXZ
#include "Ownerb6c290_b6c290.h"

// Passes this object to every listener of the list, from the last to the first and each call between two
// timer commands, then walks the list from the back again and closes the gap of every empty entry.
void Ownerb6c290::Functionb6c290()
{
    for (std::int32_t i = listenerCount - 1; i >= 0; --i) {
        if (listeners[i]) {
            hkTimerCommandAdd(g_timerNameb6c290);
            listeners[i]->Unk_01(this);
            hkTimerCommandAdd(g_timerEnd);
        }
    }
    for (std::int32_t i = listenerCount - 1; i >= 0; --i) {
        Listenerb6c290** slot = &listeners[i];
        if (!*slot) {
            --listenerCount;
            MoveWordsb6c290(slot, slot + 1, (listenerCount - i) * static_cast<std::int32_t>(sizeof(*slot)));
        }
    }
}
