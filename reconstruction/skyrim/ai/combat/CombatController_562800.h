// Source exposure: mixed (community declarations; the image's run-time type information; sibling game-code names and body through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the lock guard follows BSAutoLock in the merged bsshader/ShadowSceneNode_Pool.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSAutoLock::~BSAutoLock, after the merged bsshader/ShadowSceneNode_Pool.h; BSTArray::Add and BSSpinLock::Unlock stand in the included headers, which name their sources
// CombatController, aimControllers, aimControllerLock, currentAimController, CombatAimController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the listing shows the array and the lock at the same offsets
// CombatController::RegisterController, a_controller: GUESS(low); the merged unmapped/support/CombatTrackTargetAimController_80ae40.h uses this name for the callee at 0x562800, on an owner of its own
// CombatController::unk00: GUESS(low); the members in front of the array
// BSAutoLock: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; labelled so in the merged bsshader/ShadowSceneNode_Pool.h
// BSAutoLock::lock, a_lock: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSSpinLock: from bscore/BSTArray_3aa130.h and bscore/BSSpinLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_3aa130.h"

class CombatAimController;

// Holds a spin lock for the length of a scope.
class BSAutoLock
{
public:
    // noexcept: a guess, as the merged bscore/BSSpinLockGuard_199fa0.h declares it
    explicit BSAutoLock(BSSpinLock* a_lock) noexcept;  // callee at 0x199fa0

    // Gives the lock back.
    ~BSAutoLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};
static_assert(sizeof(BSAutoLock) == 0x8, "BSAutoLock size");

class CombatController
{
public:
    void RegisterController(CombatAimController* a_controller);  // compared: 0x562800

    std::uint8_t                                          unk00[0x50];           // 00
    BSTArray<CombatAimController*, BSTArrayHeapAllocator> aimControllers;        // 50
    BSSpinLock                                            aimControllerLock;     // 68
    CombatAimController*                                  currentAimController;  // 70
};
static_assert(offsetof(CombatController, aimControllers) == 0x50, "aimControllers offset");
static_assert(offsetof(CombatController, aimControllerLock) == 0x68, "aimControllerLock offset");
