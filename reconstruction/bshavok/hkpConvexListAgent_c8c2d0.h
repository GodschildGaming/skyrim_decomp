// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the timed calls follow hkpConvexListAgent_c8c630 (reconstruction/bshavok/hkpConvexListAgent_c8c630.cpp) in open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/util/linearcast/hkpiterativelinearcastagent_gs_ehsc_nogs_noehsc_variant_rtm_variant.cpp:1730 (similar body: hkpSimpleClosestContactCollector::hkpSimpleClosestContactCollector; this body is written from the pinned image listing)
// hkpSimpleClosestContactCollector: EXE_RTTI STANDIN; the table the function stores, with its base
// hasHit, unk11, hitPoint, a_point, a_list, a_first, stream, command: GUESS(low)
// hkTimerBeginListCommand, firstName, hkTimerBeginList: GUESS(low) STANDIN; the same as in bshavok/hkpWorld_b5a190.h, which cannot be included here
// g_timerList1a1aec0, g_timerName1a1aea0, g_timerName1a19cf8: GUESS(low); strings in the image, named by address
// hkpConvexListAgent, hkpIterativeLinearCastAgent, hkpShapeCollectionAgent, hkpSymmetricAgentLinearCast, hkpCdPointCollector, hkContactPoint, hkTimerCommandAdd: from bshavok/hkpSymmetricAgentLinearCast_c7bc10.h and unmapped/support/hkbWorld_ad98a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkpSymmetricAgentLinearCast_c7bc10.h"
#include "../unmapped/support/hkbWorld_ad98a0.h"

extern const char g_timerList1a1aec0[];
extern const char g_timerName1a1aea0[];
extern const char g_timerName1a19cf8[];

// The command that opens a timer list also names the first timer of the list. The merged bshavok/hkpWorld_b5a190.h has
// the same one, but its own views of the collision types clash with the ones the agents use.
struct hkTimerBeginListCommand : hkTimerCommand
{
    const char* firstName;  // 10
};
static_assert(offsetof(hkTimerBeginListCommand, firstName) == 0x10, "hkTimerBeginListCommand::firstName offset");

// Opens a timer list and starts its first timer.
inline void hkTimerBeginList(const char* a_list, const char* a_first)
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_hkMonitorStreamTlsIndex));
    if (stream.current < stream.end) {
        hkTimerBeginListCommand* command = static_cast<hkTimerBeginListCommand*>(stream.current);
        command->name = a_list;
        command->firstName = a_first;
        // the time stamp is the low half of the cpu counter
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}

// Keeps the closest contact point it is given.
class hkpSimpleClosestContactCollector : public hkpCdPointCollector
{
public:
    // Starts without a contact.
    hkpSimpleClosestContactCollector() { reset(); }
    // Empty: the collector owns nothing.
    ~hkpSimpleClosestContactCollector() override {}

    void addCdPoint(const void* a_point) override;
    // Forgets the contact and accepts any distance again.
    void reset() override
    {
        hasHit = false;
        hitPoint.normal.quad.m128_f32[3] = kNoEarlyOut;
        hkpCdPointCollector::reset();
    }

    bool           hasHit;    // 10
    hkContactPoint hitPoint;  // 20
};
static_assert(offsetof(hkpSimpleClosestContactCollector, hasHit) == 0x10, "hkpSimpleClosestContactCollector::hasHit offset");
static_assert(offsetof(hkpSimpleClosestContactCollector, hitPoint) == 0x20, "hkpSimpleClosestContactCollector::hitPoint offset");
static_assert(sizeof(hkpSimpleClosestContactCollector) == 0x40, "the size its deleting destructor frees");

// Compared in bshavok/hkpSymmetricAgentLinearCast_c7bc10.cpp, at 0xc8bae0.
extern template class hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>;
