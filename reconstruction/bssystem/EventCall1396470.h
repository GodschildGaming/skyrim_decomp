// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EventCall1396470, EventCall13a5450, EventCall13a5500, EventCall13af4b0, EventCall13aff00, EventCall13b0b50, EventCall13b15d0, EventCall13b2000, EventCall13b29e0, EventCall13b7750, EventCall13c6650, EventCall13c7250, EventCall13c7e50, EventCall13c8900, EventCall13c9390, EventCall13c9f50, EventCall13ca930, EventCall13cb200, Listener1397de0, Listener13a59a0, Listener1434090: GUESS(low) STANDIN; the listeners are named after the function called
// ResponseEvent, Response1390a60, Response12ac530, Response13af280, EventOwner, EventBody12eea70: GUESS(low) STANDIN
// Response, object, destroy, owner, body: GUESS(low)
// Invoke, Pass, Receive, listener, a_event, a_other: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk238, unk240, unk248, unk250, unk258, unk260, unk268, unk270, unk278, unk280, unk288, unk290, unk298, unk2A0, unk2A8, unk2B0, unk2B8, unk2C0, unk2C8, unk2D0, unk2D8, unk2E0, unk2E8, unk2F0, unk2F8, unk300, unk308, unk310, unk318, unk320, unk328, unk330, unk338, unk340, unk348, unk350, unk358, unk360, unk368, unk370, unk378, unk380, unk388, unk390, unk398, unk3A0, unk3A8, unk3B0, unk3B8, unk3C0, unk3C8, unk3D0, unk3D8, unk3E0, unk3E8, unk3F0, unk3F8, unk400, unk408, unk410, unk418, unk420, unk448: GUESS(low); named by offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// What keeps an event's data alive, with the function that lets go of it.
struct EventOwner
{
    EventOwner(EventOwner&& a_other) noexcept : object(a_other.object), destroy(a_other.destroy)
    {
        a_other.object = nullptr;
        a_other.destroy = nullptr;
    }
    ~EventOwner()
    {
        if (destroy) {
            destroy(object);
        }
    }

    void* object;             // 00
    void (*destroy)(void*);  // 08
};

struct EventBody12eea70
{
    // noexcept: the exception table of the functions that call this move has no state for it.
    EventBody12eea70(EventBody12eea70&& a_other) noexcept;  // callee at 0x12eea70

    std::uint64_t unk00;  // 00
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
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint64_t unk258;  // 258
    std::uint64_t unk260;  // 260
    std::uint64_t unk268;  // 268
    std::uint64_t unk270;  // 270
    std::uint64_t unk278;  // 278
    std::uint64_t unk280;  // 280
    std::uint64_t unk288;  // 288
    std::uint64_t unk290;  // 290
    std::uint64_t unk298;  // 298
    std::uint64_t unk2A0;  // 2A0
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0;  // 2E0
    std::uint64_t unk2E8;  // 2E8
    std::uint64_t unk2F0;  // 2F0
    std::uint64_t unk2F8;  // 2F8
    std::uint64_t unk300;  // 300
    std::uint64_t unk308;  // 308
    std::uint64_t unk310;  // 310
    std::uint64_t unk318;  // 318
    std::uint64_t unk320;  // 320
    std::uint64_t unk328;  // 328
    std::uint64_t unk330;  // 330
    std::uint64_t unk338;  // 338
    std::uint64_t unk340;  // 340
    std::uint64_t unk348;  // 348
    std::uint64_t unk350;  // 350
    std::uint64_t unk358;  // 358
    std::uint64_t unk360;  // 360
    std::uint64_t unk368;  // 368
    std::uint64_t unk370;  // 370
    std::uint64_t unk378;  // 378
    std::uint64_t unk380;  // 380
    std::uint64_t unk388;  // 388
    std::uint64_t unk390;  // 390
    std::uint64_t unk398;  // 398
    std::uint64_t unk3A0;  // 3A0
    std::uint64_t unk3A8;  // 3A8
    std::uint64_t unk3B0;  // 3B0
    std::uint64_t unk3B8;  // 3B8
    std::uint64_t unk3C0;  // 3C0
    std::uint64_t unk3C8;  // 3C8
    std::uint64_t unk3D0;  // 3D0
    std::uint64_t unk3D8;  // 3D8
    std::uint64_t unk3E0;  // 3E0
    std::uint64_t unk3E8;  // 3E8
    std::uint64_t unk3F0;  // 3F0
    std::uint64_t unk3F8;  // 3F8
    std::uint64_t unk400;  // 400
    std::uint64_t unk408;  // 408
    std::uint64_t unk410;  // 410
    std::uint64_t unk418;  // 418
    std::uint64_t unk420;  // 420
};

// The three listeners take events of the same layout but with a destructor each, so they are three types.
struct Response1390a60;
struct Response12ac530;
struct Response13af280;

// Destructors at 0x1390a60, 0x12ac530 and 0x13af280.
template <class Response>
struct ResponseEvent
{
    // A move cannot fail: it only passes pointers on.
    ResponseEvent(ResponseEvent&& a_other) noexcept :
        unk00(a_other.unk00),
        owner(static_cast<EventOwner&&>(a_other.owner)),
        unk18(a_other.unk18),
        body(static_cast<EventBody12eea70&&>(a_other.body)),
        unk448(a_other.unk448)
    {
    }

    std::uint64_t    unk00;   // 000
    EventOwner       owner;   // 008
    std::uint64_t    unk18;   // 018
    EventBody12eea70 body;    // 020
    std::uint64_t    unk448;  // 448
};

class Listener1397de0
{
public:
    void Receive(ResponseEvent<Response1390a60>&& a_event);  // callee at 0x1397de0
};

class Listener13a59a0
{
public:
    void Receive(ResponseEvent<Response12ac530>&& a_event);  // callee at 0x13a59a0
};

class Listener1434090
{
public:
    void Receive(ResponseEvent<Response13af280>&& a_event);  // callee at 0x1434090
};

class EventCall1396470
{
public:
    void Invoke(ResponseEvent<Response1390a60>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response1390a60> a_event) { listener->Receive(static_cast<ResponseEvent<Response1390a60>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1397de0* listener;  // 08
};

class EventCall13a5450
{
public:
    void Invoke(ResponseEvent<Response12ac530>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response12ac530> a_event) { listener->Receive(static_cast<ResponseEvent<Response12ac530>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener13a59a0* listener;  // 08
};

class EventCall13a5500
{
public:
    void Invoke(ResponseEvent<Response12ac530>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response12ac530> a_event) { listener->Receive(static_cast<ResponseEvent<Response12ac530>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener13a59a0* listener;  // 08
};

class EventCall13af4b0
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13aff00
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13b0b50
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13b15d0
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13b2000
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13b29e0
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13b7750
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13c6650
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13c7250
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13c7e50
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13c8900
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13c9390
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13c9f50
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13ca930
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};

class EventCall13cb200
{
public:
    void Invoke(ResponseEvent<Response13af280>&& a_event);

    // Takes the event by value: the listener gets a copy of its own.
    void Pass(ResponseEvent<Response13af280> a_event) { listener->Receive(static_cast<ResponseEvent<Response13af280>&&>(a_event)); }

    std::uint64_t unk00;  // 00
    Listener1434090* listener;  // 08
};
