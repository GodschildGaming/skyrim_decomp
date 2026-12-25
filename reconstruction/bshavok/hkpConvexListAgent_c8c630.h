// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed calls follow hkpDefaultWorldMaintenanceMgr_b80a80 (reconstruction/bshavok/hkpDefaultWorldMaintenanceMgr_b80a80.cpp) in open pull request 4119 (commit a9ff0c2244, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexListAgent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; CrashLogger lists 0xc8c630 as its member without a real name
// hkpConvexListAgent::Functionc8c630, Functioncc27f0: GUESS(low)
// Func00d2e970: GUESS(low); the placeholder name of the merged unit bshavok/Globals_c8baa0.cpp, which has no declaration to include
// hkpFlagCdBodyPairCollector, hkpCdBodyPairCollector: EXE_RTTI STANDIN; the table the function stores, and its base. The base is also in bshavok/hkpCdBodyPairCollector_408b50.h, without the flag and with a destructor of its own, which this function does not call
// earlyOut, Slot01, Slot02: GUESS(low); a flag and the two virtual slots after the destructor, whose names are unknown
// a_bodyA, a_bodyB, a_input, a_collector: GUESS(low)
// g_timerList1a1ae90, g_timerName1a1aea0, g_timerName1a1aeb0: GUESS(low); strings in the image, named by address
// hkpCdBody, hkpCollisionInput, hkTimerBeginList, hkTimerSplitList, hkTimerEndList: from bshavok/hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorld_b5a190.h"

// A guess: tests the parts of the second body one by one, with the two bodies exchanged.
void Func00d2e970(void* a_bodyA, void* a_bodyB, void* a_input, void* a_collector);  // callee at 0xc8baa0

extern const char g_timerList1a1ae90[];
extern const char g_timerName1a1aea0[];
extern const char g_timerName1a1aeb0[];

// Receives pairs of bodies that touch and says when no more are needed.
class hkpCdBodyPairCollector
{
public:
    // Starts without a finding.
    hkpCdBodyPairCollector() : earlyOut(false) {}
    // Empty: the collectors own nothing.
    virtual ~hkpCdBodyPairCollector() {}
    virtual void Slot01(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) = 0;  // 01
    virtual void Slot02();                                                        // 02

    bool earlyOut;  // 08
};
static_assert(offsetof(hkpCdBodyPairCollector, earlyOut) == 0x8, "hkpCdBodyPairCollector::earlyOut offset");

// Only remembers that a pair was reported.
class hkpFlagCdBodyPairCollector : public hkpCdBodyPairCollector
{
public:
    void Slot01(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) override;  // 01
};
static_assert(sizeof(hkpFlagCdBodyPairCollector) == 0x10, "hkpFlagCdBodyPairCollector size");

// callee at 0xcc27f0; a guess: reports the pair when the two shapes touch
void Functioncc27f0(hkpCdBody* a_bodyA, hkpCdBody* a_bodyB, hkpCollisionInput* a_input, hkpCdBodyPairCollector& a_collector);

class hkpConvexListAgent
{
public:
    static void Functionc8c630(hkpCdBody* a_bodyA, hkpCdBody* a_bodyB, hkpCollisionInput* a_input, hkpCdBodyPairCollector* a_collector);  // compared: 0xc8c630
};
