// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125caf0, Release_125caf0, State_125caf0, Text_125caf0, Allocation_125caf0, Assign_125caf0, Initialize_125caf0, Free_125caf0, g_default_125caf0, g_status_125caf0, g_pool_125caf0, id, kind, fields, resource, storage, pointer: GUESS(low)
#pragma once

struct Text_125caf0 {
    unsigned long long storage[2];
    void Assign_125caf0(const char*, unsigned);
};

struct State_125caf0 {
    int id;
    unsigned kind;
    Text_125caf0 fields[3];
    void* resource;
};

extern "C" const char g_default_125caf0[];
extern "C" int g_status_125caf0;
extern "C" unsigned char g_pool_125caf0[];
void Initialize_125caf0(void*, int*);
void Free_125caf0(void*, void*, unsigned);

struct Allocation_125caf0 {
// noexcept: the target's exception data has a terminate state covering this call.
    static void Release_125caf0(void* pointer) noexcept
    {
        if (g_status_125caf0 != 2)
            Initialize_125caf0(g_pool_125caf0, &g_status_125caf0);
        Free_125caf0(g_pool_125caf0, pointer, 0);
    }
};

void Function125caf0(State_125caf0* state);
