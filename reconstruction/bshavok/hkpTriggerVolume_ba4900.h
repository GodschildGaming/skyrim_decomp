// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArrayUtil.h, hkContainerHeapAllocator.h and hkReferencedObject_aa26b0.h, CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpTriggerVolume: EXE_RTTI
// hkpTriggerVolume::AddEvent, QueuedEvent, order, body, kind, queue, nextNumber, unk48, Bodyba4900, a_body, a_kind: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, Bodyba4900::unk10, Bodyba4900::unk138: GUESS(low)
// Bodyba4900::uid: CRASHLOGGER_PDB(59818@2026.10.24); hkpEntity::uid there
// hkReferencedObject: declared in bshavok/hkReferencedObject_aa26b0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkReferencedObject_aa26b0.h"

// The body an event is about; only its number is used here.
class Bodyba4900 : public hkReferencedObject
{
public:
    std::uint64_t unk10[37];  // 10
    std::uint32_t unk138;     // 138
    std::uint32_t uid;        // 13C
};
static_assert(offsetof(Bodyba4900, uid) == 0x13C, "uid offset");

// A partial view: the bases are not declared, only the event queue is reached here.
class hkpTriggerVolume
{
public:
    struct QueuedEvent
    {
        std::uint64_t order;  // 00 the number of the body above the running number
        Bodyba4900*   body;   // 08
        std::int32_t  kind;   // 10
    };

    void AddEvent(Bodyba4900* a_body, std::int32_t a_kind);

    std::uint64_t        unk00;       // 00
    std::uint64_t        unk08;       // 08
    std::uint64_t        unk10;       // 10
    std::uint64_t        unk18;       // 18
    std::uint64_t        unk20;       // 20
    std::uint64_t        unk28;       // 28
    std::uint64_t        unk30;       // 30
    hkArray<QueuedEvent> queue;       // 38
    std::uint64_t        unk48;       // 48
    std::uint32_t        nextNumber;  // 50
};
static_assert(offsetof(hkpTriggerVolume, nextNumber) == 0x50, "nextNumber offset");
