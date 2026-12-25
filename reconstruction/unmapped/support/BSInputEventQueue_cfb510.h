// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSInputEventQueue, BSInputEventQueue::EnqueueThumbstickEvent, BSInputEventQueue::EnqueueButtonEvent, BSInputEventQueue::EnqueueMouseMoveEvent, BSInputEventQueue::EnqueueKinectEvent, BSInputEventQueue::queueHead, BSInputEventQueue::queueTail: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedInputString, QueuedInputString::data, QueuedInputString::Assign, GetEmptyInputString, QueuedInputEvent, QueuedInputEvent::vtable, QueuedInputEvent::unk0C, QueuedThumbstickEvent, QueuedThumbstickEvent::unk24, BSInputEventQueue::unk00, BSInputEventQueue::unk14, BSInputEventQueue::unk338, a_idCode, a_x, a_y: GUESS(low)
// QueuedButtonEvent, QueuedButtonEvent::unk24, QueuedMouseMoveEvent, QueuedMouseMoveEvent::unk20, QueuedKinectEvent, QueuedKinectEvent::unk20: GUESS(low)
// BSInputEventQueue::unk08, BSInputEventQueue::unk1C, BSInputEventQueue::unk208, BSInputEventQueue::unk388: GUESS(low)
// QueuedInputEvent::device, QueuedInputEvent::next, QueuedThumbstickEvent::userEvent, QueuedThumbstickEvent::idCode, QueuedThumbstickEvent::xValue, QueuedThumbstickEvent::yValue, QueuedButtonEvent::userEvent, QueuedButtonEvent::idCode, QueuedButtonEvent::value, QueuedButtonEvent::heldDownSecs, QueuedMouseMoveEvent::userEvent, QueuedMouseMoveEvent::mouseInputX, QueuedMouseMoveEvent::mouseInputY, QueuedKinectEvent::userEvent, QueuedKinectEvent::heard, a_heldDownSecs: GUESS(low); named after the members of the community's InputEvent, IDEvent, ButtonEvent, MouseMoveEvent, ThumbstickEvent and KinectEvent
// BSInputEventQueue::thumbstickEventCount, BSInputEventQueue::thumbstickEvents, BSInputEventQueue::buttonEventCount, BSInputEventQueue::mouseEventCount, BSInputEventQueue::kinectEventCount, BSInputEventQueue::buttonEvents, BSInputEventQueue::mouseEvents, BSInputEventQueue::kinectEvents, BSInputEventQueue::MAX_BUTTON_EVENTS, BSInputEventQueue::MAX_MOUSE_EVENTS, BSInputEventQueue::MAX_KINECT_EVENTS, a_device, a_value, a_userEvent, a_heard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct QueuedInputString
{
    void Assign(const QueuedInputString& a_rhs);

    const char* data;  // 00
};
static_assert(sizeof(QueuedInputString) == 0x08, "QueuedInputString size");

const QueuedInputString& GetEmptyInputString();

struct QueuedInputEvent
{
    void* vtable;            // 00
    std::uint32_t device;    // 08
    std::uint32_t unk0C;     // 0C
    QueuedInputEvent* next;  // 10
};
static_assert(sizeof(QueuedInputEvent) == 0x18, "QueuedInputEvent size");

struct QueuedThumbstickEvent : QueuedInputEvent
{
    QueuedInputString userEvent;  // 18
    std::uint32_t idCode;         // 20
    std::uint32_t unk24;          // 24
    float xValue;                 // 28
    float yValue;                 // 2C
};
static_assert(offsetof(QueuedThumbstickEvent, userEvent) == 0x18, "QueuedThumbstickEvent::userEvent offset");
static_assert(offsetof(QueuedThumbstickEvent, idCode) == 0x20, "QueuedThumbstickEvent::idCode offset");
static_assert(offsetof(QueuedThumbstickEvent, xValue) == 0x28, "QueuedThumbstickEvent::xValue offset");
static_assert(offsetof(QueuedThumbstickEvent, yValue) == 0x2C, "QueuedThumbstickEvent::yValue offset");
static_assert(sizeof(QueuedThumbstickEvent) == 0x30, "QueuedThumbstickEvent size");

struct QueuedButtonEvent : QueuedInputEvent
{
    QueuedInputString userEvent;  // 18
    std::uint32_t idCode;         // 20
    std::uint32_t unk24;          // 24
    float value;                  // 28
    float heldDownSecs;           // 2C
};
static_assert(sizeof(QueuedButtonEvent) == 0x30, "QueuedButtonEvent size");

struct QueuedMouseMoveEvent : QueuedInputEvent
{
    QueuedInputString userEvent;  // 18
    std::uint8_t unk20[0x8];      // 20
    std::int32_t mouseInputX;     // 28
    std::int32_t mouseInputY;     // 2C
};
static_assert(sizeof(QueuedMouseMoveEvent) == 0x30, "QueuedMouseMoveEvent size");

struct QueuedKinectEvent : QueuedInputEvent
{
    QueuedInputString userEvent;  // 18
    std::uint8_t unk20[0x8];      // 20
    QueuedInputString heard;      // 28
};
static_assert(sizeof(QueuedKinectEvent) == 0x30, "QueuedKinectEvent size");

class BSInputEventQueue
{
public:
    static constexpr std::uint8_t MAX_BUTTON_EVENTS = 10;
    static constexpr std::uint8_t MAX_MOUSE_EVENTS = 1;
    static constexpr std::uint8_t MAX_KINECT_EVENTS = 1;

    void EnqueueThumbstickEvent(std::uint32_t a_idCode, float a_x, float a_y);
    void EnqueueButtonEvent(std::uint32_t a_device, std::uint32_t a_idCode, float a_value, float a_heldDownSecs);  // compared: 0xcfb340
    void EnqueueMouseMoveEvent(std::int32_t a_x, std::int32_t a_y);                                                // compared: 0xcfb460
    void EnqueueKinectEvent(const QueuedInputString& a_userEvent, const QueuedInputString& a_heard);               // compared: 0xcfb640

    std::uint8_t unk00[0x4];                            // 00
    std::uint32_t buttonEventCount;                     // 04
    std::uint8_t unk08[0x4];                            // 08
    std::uint32_t mouseEventCount;                      // 0C
    std::uint32_t thumbstickEventCount;                 // 10
    std::uint8_t unk14[0x4];                            // 14
    std::uint32_t kinectEventCount;                     // 18
    std::uint8_t unk1C[0xC];                            // 1C
    QueuedButtonEvent buttonEvents[MAX_BUTTON_EVENTS];  // 28
    std::uint8_t unk208[0xA0];                          // 208
    QueuedMouseMoveEvent mouseEvents[MAX_MOUSE_EVENTS]; // 2A8
    QueuedThumbstickEvent thumbstickEvents[2];          // 2D8
    std::uint8_t unk338[0x20];                          // 338
    QueuedKinectEvent kinectEvents[MAX_KINECT_EVENTS];  // 358
    std::uint8_t unk388[0x1D0];                         // 388
    QueuedInputEvent* queueHead;                        // 558
    QueuedInputEvent* queueTail;                        // 560
};
static_assert(offsetof(BSInputEventQueue, thumbstickEventCount) == 0x10, "BSInputEventQueue::thumbstickEventCount offset");
static_assert(offsetof(BSInputEventQueue, thumbstickEvents) == 0x2D8, "BSInputEventQueue::thumbstickEvents offset");
static_assert(offsetof(BSInputEventQueue, queueHead) == 0x558, "BSInputEventQueue::queueHead offset");
static_assert(offsetof(BSInputEventQueue, queueTail) == 0x560, "BSInputEventQueue::queueTail offset");
static_assert(offsetof(BSInputEventQueue, mouseEvents) == 0x2A8, "BSInputEventQueue::mouseEvents offset");
static_assert(offsetof(BSInputEventQueue, kinectEvents) == 0x358, "BSInputEventQueue::kinectEvents offset");
