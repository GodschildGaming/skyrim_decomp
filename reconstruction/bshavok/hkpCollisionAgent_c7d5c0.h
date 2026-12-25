// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionAgent, hkpBvTreeAgent: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Cleanup, Unk08, Unk09, WarpTime, DestroyThis, key, agent, unk10, agents: GUESS(low); offsets and sizes are from the listing
// KeyAgentPair: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpCollisionInput;

class hkpCollisionAgent : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Cleanup(void* a_constraintOwner);
    virtual void Unk08();
    virtual void Unk09();
    virtual void WarpTime(float a_oldTime, float a_newTime, const hkpCollisionInput& a_input);

    void DestroyThis() { delete this; }
};

struct KeyAgentPair
{
    std::uint32_t      key;    // 00
    hkpCollisionAgent* agent;  // 08
};

class hkpBvTreeAgent : public hkpCollisionAgent
{
public:
    void Cleanup(void* a_constraintOwner) override;
    void WarpTime(float a_oldTime, float a_newTime, const hkpCollisionInput& a_input) override;

    std::uint8_t          unk10[0x8];  // 10
    hkArray<KeyAgentPair> agents;      // 18
};
