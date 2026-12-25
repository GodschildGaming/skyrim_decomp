// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1449e10, Cursor_1449e10, cursor, State_1449e10, unknown, source, current, next, end, active, fields, count, ready, dirty, pending, slots, gap50, gap144, gap151, gap15d, gap239, tail, Clear_1449e10: GUESS(low)
#pragma once

#include <new>

extern "C" void* Clear_1449e10(void*, int, unsigned long long);

struct Cursor_1449e10 {
    void* current;
    void* next;
    void* end;
    bool active;

    explicit Cursor_1449e10(void* const& source)
        : current(nullptr), next(nullptr), end(nullptr), active(false)
    {
        current = source;
    }
};

struct State_1449e10 {
    char unknown[0x28];
    void* source;
    Cursor_1449e10 cursor;
    char gap50[0xc0];
    void* fields[6];
    unsigned count;
    char gap144[12];
    bool ready;
    char gap151[11];
    bool dirty;
    char gap15d[0xdb];
    bool pending;
    char gap239[7];
    void* slots[4];
    char tail[0x120];
};

static_assert(sizeof(State_1449e10) == 0x380, "state size");

State_1449e10* Function1449e10(State_1449e10* state);
