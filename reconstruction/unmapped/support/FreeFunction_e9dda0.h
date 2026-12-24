// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione9dda0, Index_e9dda0, entries_e9dda0, count_e9dda0, mask_e9dda0, storage_e9dda0, owner_e9dda0, Link_e9dda0, next_e9dda0, previous_e9dda0, Queue_e9dda0, queue_e9dda0, State_e9dda0, limit_e9dda0, data_e9dda0, size_e9dda0, flags_e9dda0, first_e9dda0, head_e9dda0, active_e9dda0, unknown_e9dda0, front_e9dda0, back_e9dda0, reserved_e9dda0, second_e9dda0, buffers_e9dda0, used_e9dda0, context_e9dda0: GUESS(low)
#pragma once

#include <new>
#include <cstdint>
#include <cstddef>

struct Index_e9dda0 {
    void* entries_e9dda0;
    std::size_t count_e9dda0;
    unsigned mask_e9dda0;
    void* storage_e9dda0;
    Index_e9dda0* owner_e9dda0;

    inline Index_e9dda0() : entries_e9dda0(nullptr), count_e9dda0(0), mask_e9dda0(127), storage_e9dda0(nullptr), owner_e9dda0(this) {}
};

struct Link_e9dda0 {
    Link_e9dda0* next_e9dda0;
    Link_e9dda0* previous_e9dda0;

    inline Link_e9dda0() : next_e9dda0(this), previous_e9dda0(this) {}
};

struct Queue_e9dda0 {
    char unknown_e9dda0[40];
    Queue_e9dda0* front_e9dda0;
    Queue_e9dda0* back_e9dda0;
    char reserved_e9dda0[16];

    inline Queue_e9dda0() : front_e9dda0(this), back_e9dda0(this) {}
};

struct State_e9dda0 {
    std::size_t limit_e9dda0;
    void* data_e9dda0;
    std::size_t size_e9dda0;
    unsigned flags_e9dda0;
    Index_e9dda0 first_e9dda0;
    Link_e9dda0 head_e9dda0;
    unsigned active_e9dda0;
    Queue_e9dda0 queue_e9dda0;
    Index_e9dda0 second_e9dda0;
    void* buffers_e9dda0[4];
    unsigned used_e9dda0;
    void* context_e9dda0;
};

State_e9dda0* Functione9dda0(State_e9dda0* state);
