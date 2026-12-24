// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x98aae0 UI3DSceneManager::AttachChild
// CI hash: 0x98aae0 ?AttachChild@UI3DSceneManager@@QEAAXPEAVNiAVObject@@H@Z
// kFirstMenuIndex, kLastMenuIndex, guard: GUESS(low)
// Adapted bodies: none.
#include "UI3DSceneManager_98aae0.h"

// First and last menu root index the manager accepts when adding a child.
constexpr std::int32_t kFirstMenuIndex = 1;
constexpr std::int32_t kLastMenuIndex = 7;

// Attaches a child to the menu root at the given index, holding the manager lock for the whole step.
void UI3DSceneManager::AttachChild(NiAVObject* a_child, std::int32_t a_index)
{
    const BSSpinLockGuard guard(lock);
    if (a_index >= kFirstMenuIndex && a_index <= kLastMenuIndex)
    {
        menuObjects[a_index]->AttachChild(a_child, true);
    }
}
