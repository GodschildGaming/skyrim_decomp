// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4868c0, Listener_4868c0, Source_4868c0, Resource_4868c0, State_4868c0, Registry_4868c0, Find_4868c0, table, key, detach, destroy, refs, reserved, value, listener, resource, dirty, Cache_4868c0, cache, Reset_4868c0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <utility>

struct Listener_4868c0 {
    struct {
        void* reserved[5];
        void* (*key)(Listener_4868c0*);
    }* table;
};

struct Source_4868c0 {
    struct {
        void* reserved[2];
        void (*detach)(Source_4868c0*, Listener_4868c0*);
    }* table;
};

struct Resource_4868c0 {
    struct {
        void (*destroy)(Resource_4868c0*, unsigned);
    }* table;
    long refs;
};

struct State_4868c0 {
    void* reserved;
    void* value;
    Listener_4868c0* listener;
    struct Cache_4868c0 {
        Resource_4868c0* resource;

        inline void Reset_4868c0()
        {
            if (resource) {
                auto previous = std::exchange(resource, nullptr);
// Drop the previous reference atomically.
                if (_InterlockedExchangeAdd(&previous->refs, -1) == 1)
                    previous->table->destroy(previous, 1);
            }
        }
    } cache;
    bool dirty;
};

extern "C" void* Registry_4868c0();
extern "C" Source_4868c0* Find_4868c0(void*, void*);

void Function4868c0(State_4868c0* state, void* value);  // compared: 0x4868c0
