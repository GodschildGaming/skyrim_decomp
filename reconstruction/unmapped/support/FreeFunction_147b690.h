// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function147b690, Release_147b690, Temp_147b690, Owner_147b690, Destination_147b690, Init_147b690, Submit_147b690, g_active_147b690, g_release_147b690, handle, buffer, prefix, queue, slots, prepare, table, busy, unknown, destination, Methods_147b690: GUESS(low)
#pragma once

extern "C" void* g_active_147b690;
extern "C" void (*g_release_147b690)(void*);

#include <atomic>

struct Temp_147b690;
extern "C" void Init_147b690(Temp_147b690*, void*);

struct Temp_147b690 {
    void* handle;
    char buffer[536];

    explicit Temp_147b690(void* input) { Init_147b690(this, input); }

// noexcept: the target's exception data has a terminate state covering this call.
    void Release_147b690() noexcept
    {
        if (handle && g_active_147b690 && g_release_147b690)
            g_release_147b690(handle);
    }
};

struct Destination_147b690 {
    unsigned char prefix[152];
    unsigned char queue;
};

struct Owner_147b690;
struct Methods_147b690 {
    void* slots[5];
    void (*prepare)(Owner_147b690*, void*, void*);
};

struct Owner_147b690 {
    Methods_147b690* table;
    std::atomic<void*> busy;
    unsigned char unknown[64];
    Destination_147b690* destination;
};

void Submit_147b690(void*, Temp_147b690*);

void Function147b690(Owner_147b690* owner, void* context, void* input);
