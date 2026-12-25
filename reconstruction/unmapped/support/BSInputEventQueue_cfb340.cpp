// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the queue steps follow BSInputEventQueue_cfb510.cpp in this folder
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcfb340 BSInputEventQueue::EnqueueButtonEvent
// 0xcfb460 BSInputEventQueue::EnqueueMouseMoveEvent
// 0xcfb640 BSInputEventQueue::EnqueueKinectEvent
// CI hash: 0xcfb340 ?EnqueueButtonEvent@BSInputEventQueue@@QEAAXIIMM@Z
// CI hash: 0xcfb460 ?EnqueueMouseMoveEvent@BSInputEventQueue@@QEAAXHH@Z
// CI hash: 0xcfb640 ?EnqueueKinectEvent@BSInputEventQueue@@QEAAXAEBUQueuedInputString@@0@Z
// Adapted bodies: 0xcfb340, 0xcfb460 and 0xcfb640, queue steps from BSInputEventQueue_cfb510.cpp in this folder.
#include "BSInputEventQueue_cfb340.h"

// Fills the next pooled button event and appends it to the input event queue. A full pool drops the event.
void BSInputEventQueue::EnqueueButtonEvent(std::uint32_t a_device, std::uint32_t a_idCode, float a_value, float a_heldDownSecs)
{
    if (buttonEventCount >= MAX_BUTTON_EVENTS) {
        return;
    }

    const std::uint64_t index = buttonEventCount;
    buttonEvents[index].value = a_value;
    buttonEvents[index].heldDownSecs = a_heldDownSecs;
    buttonEvents[index].device = a_device;
    buttonEvents[index].idCode = a_idCode;
    buttonEvents[index].userEvent.Assign(GetEmptyInputString());

    QueuedInputEvent* queued = &buttonEvents[buttonEventCount];
    if (queueHead == nullptr) {
        queueHead = queued;
    }
    if (queueTail != nullptr) {
        queueTail->next = queued;
    }
    queueTail = queued;
    queued->next = nullptr;
    ++buttonEventCount;
}

// Fills the pooled mouse move event and appends it to the input event queue.
void BSInputEventQueue::EnqueueMouseMoveEvent(std::int32_t a_x, std::int32_t a_y)
{
    if (mouseEventCount >= MAX_MOUSE_EVENTS) {
        return;
    }

    QueuedMouseMoveEvent& event = mouseEvents[mouseEventCount];
    event.device = 1u;
    event.mouseInputX = a_x;
    event.mouseInputY = a_y;
    event.userEvent.Assign(GetEmptyInputString());

    QueuedInputEvent* queued = &mouseEvents[mouseEventCount];
    if (queueHead == nullptr) {
        queueHead = queued;
    }
    if (queueTail != nullptr) {
        queueTail->next = queued;
    }
    queueTail = queued;
    queued->next = nullptr;
    ++mouseEventCount;
}

// Fills the pooled Kinect event with its two texts and appends it to the input event queue.
void BSInputEventQueue::EnqueueKinectEvent(const QueuedInputString& a_userEvent, const QueuedInputString& a_heard)
{
    if (kinectEventCount >= MAX_KINECT_EVENTS) {
        return;
    }

    const std::uint64_t index = kinectEventCount;
    kinectEvents[index].userEvent.Assign(a_userEvent);
    kinectEvents[index].heard.Assign(a_heard);

    QueuedInputEvent* queued = &kinectEvents[kinectEventCount];
    if (queueHead == nullptr) {
        queueHead = queued;
    }
    if (queueTail != nullptr) {
        queueTail->next = queued;
    }
    queueTail = queued;
    queued->next = nullptr;
    ++kinectEventCount;
}
