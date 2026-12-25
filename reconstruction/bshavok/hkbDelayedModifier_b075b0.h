// Source exposure: mixed (community headers; CrashLogger PDB names; FO4 PDB layout; the pinned image listing; through hkBool.h, momusdigital sibling declarations).
// Code origin: original reconstruction from the pinned image listing; the time members are those of the unit at 0xb07770
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbDelayedModifier_b075b0, hkbDelayedModifier_b075b0::Func5_140A2B610, hkbDelayedModifier_b075b0::isChildActive: CRASHLOGGER_PDB(59818@2026.10.24)
// m_delaySeconds, m_durationSeconds, m_secondsElapsed: SYMBOLS(fo4-pdb)
// hkbContext_b075b0, hkbCharacter_b075b0, hkbBehaviorGraph_b075b0, character, behaviorGraph, updateActiveNodes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// unk00, m_child, childActive, a_context, a_timestep: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"

// Only the flag that asks the behaviour graph to rebuild its list of active nodes.
class hkbBehaviorGraph_b075b0
{
public:
    std::uint8_t unk00[0x12E];       // 000
    hkBool       updateActiveNodes;  // 12E
};
static_assert(offsetof(hkbBehaviorGraph_b075b0, updateActiveNodes) == 0x12E, "hkbBehaviorGraph_b075b0::updateActiveNodes offset");

// Only the graph pointer of the character.
class hkbCharacter_b075b0
{
public:
    std::uint8_t             unk00[0x58];    // 00
    hkbBehaviorGraph_b075b0* behaviorGraph;  // 58
};
static_assert(offsetof(hkbCharacter_b075b0, behaviorGraph) == 0x58, "hkbCharacter_b075b0::behaviorGraph offset");

struct hkbContext_b075b0
{
    hkbCharacter_b075b0* character;  // 00
};

// A modifier that runs its child after a delay. The shared hkbDelayedModifier lacks the flag at the end and
// the update that sets it.
class hkbDelayedModifier_b075b0
{
public:
    void Func5_140A2B610(const hkbContext_b075b0& a_context, float a_timestep);  // compared: 0xb075b0
    bool isChildActive() const;  // callee at 0xb07770

    std::uint8_t unk00[0x50];        // 00
    const void*  m_child;            // 50
    float        m_delaySeconds;     // 58
    float        m_durationSeconds;  // 5C
    float        m_secondsElapsed;   // 60
    hkBool       childActive;        // 64
};
static_assert(offsetof(hkbDelayedModifier_b075b0, m_child) == 0x50, "hkbDelayedModifier_b075b0::m_child offset");
static_assert(offsetof(hkbDelayedModifier_b075b0, childActive) == 0x64, "hkbDelayedModifier_b075b0::childActive offset");
static_assert(sizeof(hkbDelayedModifier_b075b0) == 0x68, "hkbDelayedModifier_b075b0 size");
