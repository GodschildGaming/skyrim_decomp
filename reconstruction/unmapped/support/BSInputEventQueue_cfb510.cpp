// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcfb510 BSInputEventQueue::EnqueueThumbstickEvent
// CI hash: 0xcfb510 ?EnqueueThumbstickEvent@BSInputEventQueue@@QEAAXIMM@Z
// Adapted bodies: none
#include "BSInputEventQueue_cfb510.h"

// Populates the next pooled thumbstick event and appends it to the input event queue.
void BSInputEventQueue::EnqueueThumbstickEvent(std::uint32_t a_idCode, float a_x, float a_y)
{
    if (thumbstickEventCount >= 2u) {
        return;
    }

    QueuedThumbstickEvent& event = thumbstickEvents[thumbstickEventCount];
    event.xValue = a_x;
    event.yValue = a_y;
    event.device = 2u;
    event.idCode = a_idCode;
    event.userEvent.Assign(GetEmptyInputString());

    QueuedInputEvent* queued = &thumbstickEvents[thumbstickEventCount];
    if (queueHead == nullptr) {
        queueHead = queued;
    }
    if (queueTail != nullptr) {
        queueTail->next = queued;
    }
    queueTail = queued;
    queued->next = nullptr;
    ++thumbstickEventCount;
}
