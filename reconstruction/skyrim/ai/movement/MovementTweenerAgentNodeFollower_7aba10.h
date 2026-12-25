// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included merged headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementTweenerAgentNodeFollower_7aba10: EXE_RTTI STANDIN; MovementTweenerAgentNodeFollower, under a name of its own because the merged class of 0x7ab5f0 has no bases
// MovementTweenerAgent, ITweenerNodeFollowerSetup, Target, FollowerKey, g_followerKey, NiPointer, NiRefObject: declared and labelled in the included headers
// MovementTweenerAgentNodeFollower_7aba10::target28, MovementTweenerAgentNodeFollower_7aba10::unk30, MovementTweenerAgentNodeFollower_7aba10::object38, MovementTweenerAgentNodeFollower_7aba10::unk40: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/ITweenerNodeFollowerSetup_7ab9d0.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim/ai/movement/MovementTweenerAgentNodeFollower_7ab5f0.h"
#include "skyrim/ai/movement/MovementTweenerAgent_1232e30.h"

class MovementTweenerAgentNodeFollower_7aba10 : public MovementTweenerAgent, public ITweenerNodeFollowerSetup
{
public:
    ~MovementTweenerAgentNodeFollower_7aba10() override;

    Target*                target28;  // 28
    std::uint64_t          unk30;     // 30
    NiPointer<NiRefObject> object38;  // 38
    std::uint64_t          unk40;     // 40
};
static_assert(offsetof(MovementTweenerAgentNodeFollower_7aba10, target28) == 0x28, "target28 offset");
static_assert(offsetof(MovementTweenerAgentNodeFollower_7aba10, object38) == 0x38, "object38 offset");
static_assert(sizeof(MovementTweenerAgentNodeFollower_7aba10) == 0x48, "the size the deleting destructor frees");
