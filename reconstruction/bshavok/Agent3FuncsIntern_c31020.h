// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Agent3FuncsIntern_c31020, createFunc, destroyFunc, cleanupFunc, removePointFunc, commitPotentialFunc, createZombieFunc, updateFilterFunc, calcStatisticsFunc, invalidateTimFunc, warpTimeFunc, sepNormalFunc, processFunc, processMidphaseFunc, processPostMidphaseFunc, isPredictive, ignoreSymmetricVersion, reusePreviousEntry: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpCollisionDispatcher::Agent3FuncsIntern in the PDB
// hkpCollisionDispatcher_b34f20: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpCollisionDispatcher in the PDB, that the functions take one is a guess
// AgentFunc_c31020, Functionb34f20, a_funcs, a_typeA, a_typeB, kAnyShape, kShape8, kShape9, Functionc31020, Functionc34ec0, a_dispatcher: GUESS(low)
// InitCallbacksc31090, InitCallbacksc34f30: GUESS(low); named as in unmapped/support/FreeFunction_c31090.h and unmapped/support/FreeFunction_c34f30.h, whose own views of the table lack the last two flags and the constructor
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"

// A callback whose parameters are not needed here.
using AgentFunc_c31020 = void (*)();

// The callbacks and flags of one collision agent.
struct Agent3FuncsIntern_c31020
{
    // Clears the optional callbacks and the flags. The others are always filled in later.
    Agent3FuncsIntern_c31020() :
        isPredictive(false),
        ignoreSymmetricVersion(false),
        reusePreviousEntry(false)
    {
        updateFilterFunc = nullptr;
        calcStatisticsFunc = nullptr;
        invalidateTimFunc = nullptr;
        warpTimeFunc = nullptr;
        sepNormalFunc = nullptr;
        processMidphaseFunc = nullptr;
        processPostMidphaseFunc = nullptr;
    }

    AgentFunc_c31020 createFunc;               // 00
    AgentFunc_c31020 destroyFunc;              // 08
    AgentFunc_c31020 cleanupFunc;              // 10
    AgentFunc_c31020 removePointFunc;          // 18
    AgentFunc_c31020 commitPotentialFunc;      // 20
    AgentFunc_c31020 createZombieFunc;         // 28
    AgentFunc_c31020 updateFilterFunc;         // 30
    AgentFunc_c31020 calcStatisticsFunc;       // 38
    AgentFunc_c31020 invalidateTimFunc;        // 40
    AgentFunc_c31020 warpTimeFunc;             // 48
    AgentFunc_c31020 sepNormalFunc;            // 50
    AgentFunc_c31020 processFunc;              // 58
    AgentFunc_c31020 processMidphaseFunc;      // 60
    AgentFunc_c31020 processPostMidphaseFunc;  // 68
    hkBool           isPredictive;             // 70
    hkBool           ignoreSymmetricVersion;   // 71
    hkBool           reusePreviousEntry;       // 72
};
static_assert(offsetof(Agent3FuncsIntern_c31020, processFunc) == 0x58, "Agent3FuncsIntern_c31020::processFunc offset");
static_assert(offsetof(Agent3FuncsIntern_c31020, reusePreviousEntry) == 0x72, "Agent3FuncsIntern_c31020::reusePreviousEntry offset");

class hkpCollisionDispatcher_b34f20
{
public:
    static constexpr std::int32_t kAnyShape = -1;
    static constexpr std::int32_t kShape8 = 8;
    static constexpr std::int32_t kShape9 = 9;

    // Registers an agent for a pair of shape types.
    void Functionb34f20(const Agent3FuncsIntern_c31020& a_funcs, std::int32_t a_typeA, std::int32_t a_typeB);  // callee at 0xb34f20
};

void InitCallbacksc31090(Agent3FuncsIntern_c31020& a_funcs);  // callee at 0xc31090
void InitCallbacksc34f30(Agent3FuncsIntern_c31020& a_funcs);  // callee at 0xc34f30

void Functionc31020(hkpCollisionDispatcher_b34f20* a_dispatcher);  // compared: 0xc31020
void Functionc34ec0(hkpCollisionDispatcher_b34f20* a_dispatcher);  // compared: 0xc34ec0
