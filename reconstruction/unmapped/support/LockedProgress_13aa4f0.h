// Source exposure: mixed (the pinned image listing; through FreeFunction_1308e90.h, FreeFunction_13abc50.h, NullCheckedLogForwarders.h, ServiceRequest.h, CrashLogger PDB function boundaries, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LockedProgress_13aa4f0, ProgressOwner_13aa4f0, ProgressPart_13aa4f0, GetProgress, IsDone, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, unk008, unk010, unk018, unk08, progress, unk2C, lock: GUESS(low); a progress value read under a lock and capped below one until the work is done
// ExclusiveLockGuard13abc50, SRWLock1308e90: from the included header, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

#include "FreeFunction_13abc50.h"

// Partial view of ProgressOwner_13aa4f0: the first base, which knows whether the work is done.
class ProgressOwner_13aa4f0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual bool IsDone();  // 06

    std::uint64_t unk008;         // 008
    std::uint64_t unk010;         // 010
    std::uint8_t  unk018[0x108];  // 018
};

// Partial view of ProgressPart_13aa4f0: the second base, at 0x120.
class ProgressPart_13aa4f0
{
public:
    virtual float GetProgress();

    std::uint8_t         unk08[0x20];  // 08
    float                progress;     // 28
    std::uint32_t        unk2C;        // 2C
    SRWLock1308e90       lock;         // 30
};

// No data members: partial view of LockedProgress_13aa4f0.
template <int Use>
class LockedProgress_13aa4f0 : public ProgressOwner_13aa4f0, public ProgressPart_13aa4f0
{
public:
    float GetProgress() override;
};
