// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RunThreadceb1a0, ThreadEventSourceceb1a0, g_threadEventSource3275698, kStarted, kStopped, thread, type, source, result, event, a_thread: GUESS(low); the merged BSThreadEvent_ceb2d0.h declares the same global as g_threadEventSource, without SendEvent
// Eventceb1a0, EventSourceceb1a0, SendEvent, a_event: GUESS(low) STANDIN; the event type is opaque in the merged EventSourceSend_02.h, as Event_ceb720
// BSThread, ThreadProc: declared and labelled in the included merged header
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSThread_ce3fe0.h"

// Tells that a thread has started or stopped.
struct Eventceb1a0
{
    enum Type : std::uint32_t
    {
        kStarted = 0,
        kStopped = 1
    };

    BSThread* thread;  // 00
    Type      type;    // 08
};
static_assert(sizeof(Eventceb1a0) == 0x10, "Eventceb1a0 size");

// The sending half of an event source. The merged BSTEventSource template (leaves/EventSourceSend_02.h) declares
// a kernel32 import differently from BSThread_ce3fe0.h, so the two headers cannot be used together.
class EventSourceceb1a0
{
public:
    void SendEvent(const Eventceb1a0* a_event);  // callee at 0xceb720
};

class ThreadEventSourceceb1a0
{
public:
    virtual ~ThreadEventSourceceb1a0();

    EventSourceceb1a0 source;  // 08
};
static_assert(offsetof(ThreadEventSourceceb1a0, source) == 0x08, "source offset");

extern ThreadEventSourceceb1a0* g_threadEventSource3275698;

// The function that every thread of the game starts in.
std::uint32_t RunThreadceb1a0(void* a_thread);  // compared: 0xceb1a0
