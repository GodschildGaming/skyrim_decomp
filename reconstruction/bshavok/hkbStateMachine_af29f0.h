// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine: EXE_RTTI STANDIN; only what these functions need is declared
// hkbStateMachine::states, hkbStateMachine::wildcardTransitions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TransitionInfo, unk00, transition, unk28, TransitionInfoArray, transitions, StateInfo, GetMaxNumChildren, unk10: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbStateMachine (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct TransitionInfo
{
    std::uint8_t unk00[0x20];  // 00
    void*        transition;   // 20
    std::uint8_t unk28[0x20];  // 28
};

class TransitionInfoArray : public hkReferencedObject
{
public:
    hkArray<TransitionInfo> transitions;  // 10
};

struct StateInfo
{
    std::uint8_t               unk00[0x50];  // 00
    const TransitionInfoArray* transitions;  // 50
};

class hkbStateMachine : public hkReferencedObject
{
public:
    virtual std::int32_t GetMaxNumChildren(std::uint32_t a_flags) const;

    std::uint8_t               unk10[0x80];          // 10
    hkArray<StateInfo*>        states;               // 90
    const TransitionInfoArray* wildcardTransitions;  // A0
};
