// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock: declared in bscore/BSSpinLock.h
// BSSpinLockGuard: declared in bscore/BSSpinLockGuard_199fa0.h
// BSTArray: declared in bscore/BSTArray.h
// ActorProcess_6f3a40: STANDIN GUESS(low); ActorProcess with the two member functions compared here
// IsLastSpokenToArrayEmpty, ClearLastSpokenToArray, unk00: GUESS(low)
// HighProcessData_6f3a40: STANDIN GUESS(low); a view of HighProcessData
// AIProcess::high, HighProcessData::lastSpokenToArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lastSpokenToLock, unk000, ActorHandle::value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray.h"

// Names an actor without holding a reference to it.
struct ActorHandle
{
    std::uint32_t value;  // 00
};

// The part of the high process data up to the lock of the list.
struct HighProcessData_6f3a40
{
    std::uint64_t         unk000[6];          // 000
    BSTArray<ActorHandle> lastSpokenToArray;  // 030
    BSSpinLock            lastSpokenToLock;   // 048
};
static_assert(offsetof(HighProcessData_6f3a40, lastSpokenToArray) == 0x30, "HighProcessData::lastSpokenToArray offset");
static_assert(offsetof(HighProcessData_6f3a40, lastSpokenToLock) == 0x48, "HighProcessData::lastSpokenToLock offset");

// The ActorProcess in ActorProcess_6f5120.h keeps the pointer private and has padding where the list is.
class ActorProcess_6f3a40
{
public:
    bool IsLastSpokenToArrayEmpty() const;  // compared: 0x6f3a40
    void ClearLastSpokenToArray();          // compared: 0x6f3ad0

private:
    std::uint64_t           unk00[2];  // 00
    HighProcessData_6f3a40* high;      // 10
};
