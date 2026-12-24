// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x122a3a0 (reconstruction/skyrim/ai/movement/MovementAgentPathFollowerVirtual_122a3a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x122a340 MovementAgentPathFollowerVirtual::Unk_01
// CI hash: 0x122a340 ?Unk_01@MovementAgentPathFollowerVirtual@@UEAA_NXZ
// Adapted bodies: none.
#include "MovementAgentPathFollowerVirtual_122a340.h"

// Tells whether the state is 0 or 2, read under the lock.
bool MovementAgentPathFollowerVirtual::Unk_01()
{
    BSReadLockGuard guard(lock);
    return state == 0 || state == 2;
}
