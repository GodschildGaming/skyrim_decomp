// Source exposure: mixed (the pinned image listing and its run-time type information; community headers through reconstruction/bscore/BSReadWriteLock.h and reconstruction/gamebryo/nimain/NiNode_ee1330.h, whose point assignment is credited there to the Fallout 3 sibling).
// Code origin: original reconstruction from the pinned image listing; the point assignment used is the sibling-credited one of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementHandlerAgentDirectControl: EXE_RTTI STANDIN; a partial view, only what this function uses is declared
// Function7a3300, SnapVec30, a_value, a_blendTime, kMinimumBlendTime: GUESS(low)
// unk00, vec30, unk3C, unk44, unk48, lock50, unk58, vec68: GUESS(low)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (similar body: NiPoint3::operator=)
#pragma once

#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../gamebryo/nimain/NiNode_ee1330.h"

// A blend shorter than this is applied at once.
constexpr float kMinimumBlendTime = 0.01f;

// A partial view of the movement agent for direct control.
class MovementHandlerAgentDirectControl
{
public:
    // Stores a_value as the goal and a_blendTime as the time left, or sets the value at 30 at once when the time is too short.
    void Function7a3300(const NiPoint3& a_value, float a_blendTime);

    // Sets the value at 30 and its goal at once and clears the blend time, under the lock.
    void SnapVec30(const NiPoint3& a_value)
    {
        BSWriteLockGuard guard(lock50);
        vec30 = a_value;
        vec68 = a_value;
        unk44 = 0.0f;
    }

    std::uint8_t    unk00[0x30];  // 00
    NiPoint3        vec30;        // 30
    std::uint8_t    unk3C[0x8];   // 3C
    float           unk44;        // 44
    std::uint8_t    unk48[0x8];   // 48
    BSReadWriteLock lock50;       // 50
    std::uint8_t    unk58[0x10];  // 58
    NiPoint3        vec68;        // 68
};
