// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EventCall1468070, EventCall1468110, EventCall14681b0, EventCall14683d0, EventCall1485470, EventCall1485570, EventCall14856f0, Listener146ad30, Listener146b140, Listener146b460, Listener1485ff0, Listener1486a50: GUESS(low) STANDIN; the listeners are named after the function called
// Event1468070, EventBody1460320: GUESS(low) STANDIN
// buffer, body: GUESS(low)
// Invoke, Pass, Receive, listener, a_event, a_other: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk210, unk218, unk220, unk228, unk230, unk238: GUESS(low); named by offset, purposes unknown
#pragma once

#include "MemoryHooks.h"

#include <cstddef>
#include <cstdint>


struct EventBody1460320
{
    // noexcept: the exception table of the functions that call this move has no state for it.
    EventBody1460320(EventBody1460320&& a_other) noexcept;  // callee at 0x1460320

    // Gives the buffer back, once the library has its memory functions.
    ~EventBody1460320()
    {
        if (buffer) {
            if (g_memoryHooks3356368.acquire && g_memoryHooks3356368.release) {
                g_memoryHooks3356368.release(buffer);
            }
        }
    }

    void*        buffer;        // 000
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
};

struct Event1468070
{
    // The values at 08, 210 and 230 are not carried over.
    Event1468070(Event1468070&& a_other) :
        unk00(a_other.unk00),
        unk10(a_other.unk10),
        body(static_cast<EventBody1460320&&>(a_other.body)),
        unk238(a_other.unk238)
    {
    }

    std::uint64_t    unk00;         // 000
    std::uint64_t    unk08;         // 008
    std::uint64_t    unk10;         // 010
    EventBody1460320 body;          // 018
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t    unk230;        // 230
    std::uint64_t    unk238;        // 238
};

class Listener146ad30
{
public:
    void Receive(Event1468070&& a_event);  // callee at 0x146ad30
};

class Listener146b140
{
public:
    void Receive(Event1468070&& a_event);  // callee at 0x146b140
};

class Listener146b460
{
public:
    void Receive(Event1468070&& a_event);  // callee at 0x146b460
};

class Listener1485ff0
{
public:
    void Receive(Event1468070&& a_event);  // callee at 0x1485ff0
};

class Listener1486a50
{
public:
    void Receive(Event1468070&& a_event);  // callee at 0x1486a50
};

class EventCall1468070
{
public:
    void Invoke(Event1468070&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(Event1468070 a_event) { listener->Receive(static_cast<Event1468070&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener146b140* listener;  // 08
};

class EventCall1468110
{
public:
    void Invoke(Event1468070&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(Event1468070 a_event) { listener->Receive(static_cast<Event1468070&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener146ad30* listener;  // 08
};

class EventCall14681b0
{
public:
    void Invoke(Event1468070&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(Event1468070 a_event) { listener->Receive(static_cast<Event1468070&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener146b460* listener;  // 08
};

class EventCall14683d0
{
public:
    void Invoke(Event1468070&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(Event1468070 a_event) { listener->Receive(static_cast<Event1468070&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener146b460* listener;  // 08
};

class EventCall1485470
{
public:
    void Invoke(Event1468070&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(Event1468070 a_event) { listener->Receive(static_cast<Event1468070&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1486a50* listener;  // 08
};

class EventCall1485570
{
public:
    void Invoke(Event1468070&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(Event1468070 a_event) { listener->Receive(static_cast<Event1468070&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1485ff0* listener;  // 08
};

class EventCall14856f0
{
public:
    void Invoke(Event1468070&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(Event1468070 a_event) { listener->Receive(static_cast<Event1468070&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1486a50* listener;  // 08
};
