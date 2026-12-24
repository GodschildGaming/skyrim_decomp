// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSThread: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included merged header
// JobThread: EXE_RTTI
// JobThread_e4b90: STANDIN GUESS(low); a view of BSJobs::JobThread
// PDB note: the CrashLogger name for 0xe4b90 is a member of BGSEquipSlot; the body only constructs this array.
// unk050, unkA60, g_jobThreads_33018d0: GUESS(low)
// slots: GUESS(low); the name the merged header bssystem/JobThread_ebde40.h uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSThread_ce3fe0.h"
#include "JobThread_ebde40.h"

namespace BSJobs
{
    // The merged BSJobs::JobThread lacks the base class, the constructor and the destructor.
    class JobThread_e4b90 : public BSThread
    {
    public:
        JobThread_e4b90();            // callee at 0xebd020
        ~JobThread_e4b90() override;  // callee at 0xebdbd0

        std::uint8_t  unk050[0xA08];  // 050
        JobSlot*      slots;          // A58
        std::uint8_t  unkA60[0x18];   // A60
    };
    static_assert(offsetof(JobThread_e4b90, slots) == 0xA58, "JobThread_e4b90::slots offset");
    static_assert(sizeof(JobThread_e4b90) == 0xA78, "JobThread_e4b90 size");
}

// The merged unmapped/support/JobList_ebc070.h declares the same array as g_jobWorkers, with an element that has no constructor.
extern BSJobs::JobThread_e4b90 g_jobThreads_33018d0[32];  // 0x33018d0
