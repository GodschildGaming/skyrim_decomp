// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Counter_5651c0, Reserved_5651c0, Release_5651c0, Object_5651c0, Hold_5651c0, Event_5651c0, Dispatcher_5651c0, Send_5651c0, Function5651c0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct Counter_5651c0 {
    virtual void Reserved_5651c0();
    virtual void Release_5651c0();
    long references;
};

struct Object_5651c0 {
    std::uint8_t unknown[0x20];
    Counter_5651c0 counter;
};

struct Hold_5651c0 {
    Object_5651c0* object;

    inline Hold_5651c0(Object_5651c0* value) : object(value)
    {
        if (value) {
// Retain the shared object during dispatch.
            _InterlockedIncrement(&value->counter.references);
        }
        object = value;
    }

    inline ~Hold_5651c0()
    {
        if (object) {
            auto& counter = object->counter;
// Release one reference without disturbing concurrent owners.
            if ((_InterlockedDecrement(&counter.references) & 0x3ff) == 0)
                counter.Release_5651c0();
        }
    }
};

struct Event_5651c0 {
    Hold_5651c0 first;
    Hold_5651c0 second;
    unsigned kind;
};

struct Dispatcher_5651c0 {
    std::uint8_t unknown[0x2c0];
    void* queue;
};

void Send_5651c0(void*, Event_5651c0*);

void Function5651c0(Dispatcher_5651c0* dispatcher, Object_5651c0** first, Object_5651c0** second, unsigned kind);
