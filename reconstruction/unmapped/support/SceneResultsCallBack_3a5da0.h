// Source exposure: mixed (the executable's RTTI; the pinned image listing; community headers, 2013 map names and CrashLogger PDB names through the merged headers included).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SceneResultsCallBack_3a5da0: EXE_RTTI; in an unnamed namespace there, without the suffix
// EventCallbackBase3a5da0: GUESS(low) STANDIN; it stands for the two bases, REFREventCallbacks::IEventCallback and BSIntrusiveRefCounted
// Load, Slot01, Slot02, Slot03, refCount, unk0C, formID, a_storage: GUESS(low)
// BSStorage: from bsscript/SkyrimVM_9d7250.h, labelled there
// BGSNumericIDIndex: CRASHLOGGER_PDB(59818@2026.10.24); declared in unmapped/support/BGSNumericIDIndex_632cc0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/SkyrimVM_9d7250.h"
#include "unmapped/support/BGSNumericIDIndex_632cc0.h"

class EventCallbackBase3a5da0
{
public:
    virtual ~EventCallbackBase3a5da0();             // 00
    virtual void Slot01();                          // 01
    virtual void Slot02();                          // 02
    virtual void Slot03();                          // 03
    virtual bool Load(const BSStorage* a_storage);  // 04, callee at 0x2fe9c0

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(EventCallbackBase3a5da0) == 0x10, "EventCallbackBase3a5da0 size");

class SceneResultsCallBack_3a5da0 : public EventCallbackBase3a5da0
{
public:
    bool Load(const BSStorage* a_storage) override;  // compared: 0x3a5da0

    std::uint32_t formID;  // 10
};
static_assert(offsetof(SceneResultsCallBack_3a5da0, formID) == 0x10, "SceneResultsCallBack_3a5da0::formID offset");
