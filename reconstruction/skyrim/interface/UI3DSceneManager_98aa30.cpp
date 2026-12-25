// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the form follows the twin 0x98abb0 (reconstruction/unmapped/support/UI3DSceneManager_98abb0.cpp), whose header has the classes.
// SPDX-License-Identifier: CC0-1.0
// 0x98aa30 UI3DSceneManager_98aa30::AttachChild
// CI hash: 0x98aa30 ?AttachChild@UI3DSceneManager_98aa30@@QEAAXPEAUNiAVObject@@@Z
// Adapted bodies: the compared body, from its twin 0x98abb0 (reconstruction/unmapped/support/UI3DSceneManager_98abb0.cpp).
#include "UI3DSceneManager_98aa30.h"

// Locks the scene manager and attaches the child node to the active slot.
void UI3DSceneManager_98aa30::AttachChild(NiAVObject* a_child)
{
    const std::int32_t slot = index90;
    SpinLockGuard98abb0 guard(&lock28);
    if (static_cast<std::uint32_t>(slot - 1) <= 6u) {
        reinterpret_cast<SceneRoot98aa30*>(entries40[static_cast<std::int64_t>(slot) - 1])->AttachNode(a_child, true);
    }
}
