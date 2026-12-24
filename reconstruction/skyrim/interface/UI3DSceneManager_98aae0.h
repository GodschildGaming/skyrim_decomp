// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI3DSceneManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); this view carries the lock and the menu roots only
// AttachChild: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode, NiAVObject, NiNode::AttachChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); included from declarations/NiNode.h
// menuObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the root type here is NiNode
// lock, unk00, unk30, a_child, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "declarations/NiNode.h"

// The 3D menu scene: the lock that guards the menu roots, and the roots the menus attach their objects to.
class UI3DSceneManager
{
public:
    // Attaches a child object to one menu root while the lock is held.
    void AttachChild(NiAVObject* a_child, std::int32_t a_index);

    std::uint8_t unk00[0x28];     // 00
    BSSpinLock   lock;            // 28
    std::uint8_t unk30[0x8];      // 30
    NiNode*      menuObjects[8];  // 38
};
static_assert(offsetof(UI3DSceneManager, lock) == 0x28, "UI3DSceneManager::lock offset");
static_assert(offsetof(UI3DSceneManager, unk30) == 0x30, "UI3DSceneManager::unk30 offset");
static_assert(offsetof(UI3DSceneManager, menuObjects) == 0x38, "UI3DSceneManager::menuObjects offset");
