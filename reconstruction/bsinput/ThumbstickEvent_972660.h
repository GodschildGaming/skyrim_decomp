// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InputEvent, IDEvent, ThumbstickEvent: EXE_RTTI
// EventName_972660, text, unk08, unk0C, unk10, userEvent, unk20, unk28, unk2C: GUESS(low)
#pragma once

#include <cstdint>

// The name of an event; it starts empty.
struct EventName_972660
{
    EventName_972660() : text(nullptr) {}

    const char* text;  // 00
};

// The merged IDEvent and ThumbstickEvent (ThumbstickEvent_973150.h) have no constructor that a derived class can take in.
class InputEvent
{
public:
    InputEvent() : unk10(nullptr) {}
    virtual ~InputEvent();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    InputEvent*   unk10;  // 10
};

class IDEvent : public InputEvent
{
public:
    IDEvent() {}

    EventName_972660 userEvent;  // 18
    std::int32_t     unk20;      // 20
};

class ThumbstickEvent : public IDEvent
{
public:
    ThumbstickEvent();  // compared: 0x972660

    float unk28;  // 28
    float unk2C;  // 2C
};
static_assert(sizeof(ThumbstickEvent) == 0x30, "ThumbstickEvent size");
