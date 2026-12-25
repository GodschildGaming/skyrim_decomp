// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xceb1a0 RunThreadceb1a0
// CI hash: 0xceb1a0 ?RunThreadceb1a0@@YAIPEAX@Z
// Adapted bodies: none
#include "FreeFunction_ceb1a0.h"

// Runs a thread and tells the listeners, if there are any, before it starts and after it has stopped.
std::uint32_t RunThreadceb1a0(void* a_thread)
{
    auto* thread = static_cast<BSThread*>(a_thread);
    if (g_threadEventSource3275698) {
        const Eventceb1a0 event = { thread, Eventceb1a0::kStarted };
        g_threadEventSource3275698->source.SendEvent(&event);
    }
    const std::uint32_t result = thread->ThreadProc();
    if (g_threadEventSource3275698) {
        const Eventceb1a0 event = { thread, Eventceb1a0::kStopped };
        g_threadEventSource3275698->source.SendEvent(&event);
    }
    return result;
}
