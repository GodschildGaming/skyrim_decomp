// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the form follows the twin 0x98abb0 (reconstruction/unmapped/support/UI3DSceneManager_98abb0.cpp), whose header has the classes.
// SPDX-License-Identifier: CC0-1.0
// 0x98ac60 UI3DSceneManager_98ac60::DetachChildFrom
// CI hash: 0x98ac60 ?DetachChildFrom@UI3DSceneManager_98ac60@@QEAAXPEAUNiAVObject@@H@Z
// Adapted bodies: the compared body, from its twin 0x98abb0 (reconstruction/unmapped/support/UI3DSceneManager_98abb0.cpp).
#include "UI3DSceneManager_98ac60.h"

// Locks the scene manager, prepares the child node, and detaches it from the given slot.
void UI3DSceneManager_98ac60::DetachChildFrom(NiAVObject* a_child, std::int32_t a_slot)
{
    SpinLockGuard98abb0 guard(&lock28);
    a_child->Function1516f70();
    if (static_cast<std::uint32_t>(a_slot - 1) <= 6u) {
        entries40[static_cast<std::int64_t>(a_slot) - 1]->DetachNode(a_child);
    }
}
