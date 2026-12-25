// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine_af3740: EXE_RTTI STANDIN; a view of hkbStateMachine
// UpdateSync, hkbContext_af3740, hkbCharacter_af3740, hkbBehaviorGraph_af3740, character, behaviorGraph, activeNodes, activeNodesChildrenIndices: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkbNodeInfo_af3740, unk00, unk68, unk6C, unk74, unk78, unk89, unk8A, unkA0, a_context, a_info: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

// What the behaviour graph keeps for one active node.
struct hkbNodeInfo_af3740
{
    std::uint8_t unk00[0x68];  // 00
    std::int32_t unk68;        // 68
    std::uint8_t unk6C[0x8];   // 6C
    std::int32_t unk74;        // 74
    std::uint8_t unk78[0x11];  // 78
    bool         unk89;        // 89
    std::uint8_t unk8A[0x6];   // 8A
};
static_assert(offsetof(hkbNodeInfo_af3740, unk74) == 0x74, "hkbNodeInfo_af3740::unk74 offset");
static_assert(offsetof(hkbNodeInfo_af3740, unk89) == 0x89, "hkbNodeInfo_af3740::unk89 offset");
static_assert(sizeof(hkbNodeInfo_af3740) == 0x90, "hkbNodeInfo_af3740 size");

// Only the two arrays of the behaviour graph that are used here.
class hkbBehaviorGraph_af3740
{
public:
    std::uint8_t                 unk00[0x98];                 // 00
    hkArray<hkbNodeInfo_af3740>* activeNodes;                 // 98
    std::uint8_t                 unkA0[0x8];                  // A0
    hkArray<std::int32_t>*       activeNodesChildrenIndices;  // A8
};
static_assert(offsetof(hkbBehaviorGraph_af3740, activeNodes) == 0x98, "hkbBehaviorGraph_af3740::activeNodes offset");
static_assert(offsetof(hkbBehaviorGraph_af3740, activeNodesChildrenIndices) == 0xA8, "hkbBehaviorGraph_af3740::activeNodesChildrenIndices offset");

// Only the graph pointer of the character.
class hkbCharacter_af3740
{
public:
    std::uint8_t             unk00[0x58];    // 00
    hkbBehaviorGraph_af3740* behaviorGraph;  // 58
};
static_assert(offsetof(hkbCharacter_af3740, behaviorGraph) == 0x58, "hkbCharacter_af3740::behaviorGraph offset");

struct hkbContext_af3740
{
    hkbCharacter_af3740* character;  // 00
};

// A member that the shared hkbStateMachine does not declare; it reads nothing of the state machine itself.
class hkbStateMachine_af3740
{
public:
    void UpdateSync(const hkbContext_af3740& a_context, hkbNodeInfo_af3740& a_info);  // compared: 0xaf3740
};
