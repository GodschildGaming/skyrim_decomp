// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TES::SystemEventAdapter, BSTEventSink, BSSystemEvent: EXE_RTTI
// BSTEventSource, AddEventSink, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SystemEventSource1abb50, flag08, a_sink, a_event, a_source: GUESS(low)
#pragma once

#include "../../bsinput/BSWin32SystemUtility_1598ef0.h"

#include <cstddef>
#include <cstdint>

struct BSSystemEvent;

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}                                                          // 00
    virtual std::int32_t ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;  // 01
};

template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x1b5440 for BSSystemEvent
};

// The source of system events inside the process-wide system utility. The merged utility class keeps
// that part as untyped bytes.
inline BSTEventSource<BSSystemEvent>* SystemEventSource1abb50()
{
    return reinterpret_cast<BSTEventSource<BSSystemEvent>*>(BSWin32SystemUtility::GetProcessUtility()->unk08);
}

// Partial view: only the nested listener.
class TES
{
public:
    // Listens to system events for as long as it lives.
    class SystemEventAdapter : public BSTEventSink<BSSystemEvent>
    {
    public:
        SystemEventAdapter();            // compared: 0x1abb50
        ~SystemEventAdapter() override;  // at 0x1abba0, compared in the unit of 0x660a00
        std::int32_t ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_source) override;  // 01

        bool flag08;  // 08
    };
};
static_assert(offsetof(TES::SystemEventAdapter, flag08) == 0x8, "the flag follows the table pointer");
static_assert(sizeof(TES::SystemEventAdapter) == 0x10, "one pointer and a flag");
