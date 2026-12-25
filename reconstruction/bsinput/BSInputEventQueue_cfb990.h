// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unmapped/support/BSInputEventQueue_cfb3f0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSInputEventQueue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this build has more event kinds, so the offsets differ from the community ones
// queueHead, queueTail, device, eventType, next, userEvent, idCode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent, IDEvent, AmiiboEvent: STANDIN EXE_RTTI
// AmiiboEvent::unk28, unk2C, unk34, unk36, unk38, unk3C: CRASHLOGGER_PDB(59818@2026.10.24)
// Functioncfb990, amiiboCount, amiiboPool, kMaxAmiiboEvents, unk00, unk24, BSInputEventQueue::unk28, a_code: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The base of every queued event; the queue links the events through next.
class InputEvent
{
public:
    virtual ~InputEvent();

    std::uint32_t device;     // 08
    std::uint32_t eventType;  // 0C
    InputEvent*   next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

// An event with a name and a code.
class IDEvent : public InputEvent
{
public:
    const char*   userEvent;  // 18
    std::uint32_t idCode;     // 20
    std::uint32_t unk24;      // 24
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

// An event with one value and further fields that are cleared when it is queued. The packing keeps the eight-byte field at 0x2C.
#pragma pack(push, 4)
class AmiiboEvent : public IDEvent
{
public:
    std::uint32_t unk28;  // 28
    std::uint64_t unk2C;  // 2C
    std::uint16_t unk34;  // 34
    std::uint16_t unk36;  // 36
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
};
#pragma pack(pop)
static_assert(sizeof(AmiiboEvent) == 0x40, "AmiiboEvent size");
static_assert(offsetof(AmiiboEvent, unk2C) == 0x2C, "AmiiboEvent::unk2C offset");
static_assert(offsetof(AmiiboEvent, unk38) == 0x38, "AmiiboEvent::unk38 offset");

// The input events of one frame: a fixed pool for each kind of event, and one list through all of them.
class BSInputEventQueue
{
public:
    static constexpr std::uint32_t kMaxAmiiboEvents = 1;

    void Functioncfb990(std::uint32_t a_code);  // compared: 0xcfb990

    std::uint8_t  unk00[0x24];                   // 000
    std::uint32_t amiiboCount;                   // 024
    std::uint8_t  unk28[0x4F0];                  // 028
    AmiiboEvent   amiiboPool[kMaxAmiiboEvents];  // 518
    InputEvent*   queueHead;                     // 558
    InputEvent*   queueTail;                     // 560
};
static_assert(offsetof(BSInputEventQueue, amiiboCount) == 0x24, "BSInputEventQueue::amiiboCount offset");
static_assert(offsetof(BSInputEventQueue, amiiboPool) == 0x518, "BSInputEventQueue::amiiboPool offset");
static_assert(offsetof(BSInputEventQueue, queueHead) == 0x558, "BSInputEventQueue::queueHead offset");
static_assert(offsetof(BSInputEventQueue, queueTail) == 0x560, "BSInputEventQueue::queueTail offset");
