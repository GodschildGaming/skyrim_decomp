// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12fbce0, Callback_12fbce0, Cleanup_12fbce0, Release_12fbce0, release, callback, g_instance_12fbce0, g_callback_12fbce0, g_busy_12fbce0, g_enabled_12fbce0, g_service_12fbce0, Stop_12fbce0, Clear_12fbce0: GUESS(low)
#pragma once

#include <intrin.h>

using Callback_12fbce0 = void (*)(void*);
extern void* g_instance_12fbce0;
extern Callback_12fbce0 g_callback_12fbce0;
extern char g_busy_12fbce0;
extern bool g_enabled_12fbce0;
extern void* g_service_12fbce0;
extern int Stop_12fbce0(void*);
extern void Clear_12fbce0(void**);

struct Release_12fbce0 {
    Callback_12fbce0 release;

    inline ~Release_12fbce0()
    {
        if (release) {
            release(nullptr);
        }
    }
};

struct Cleanup_12fbce0 {
    Callback_12fbce0 callback;

    inline ~Cleanup_12fbce0()
    {
        g_callback_12fbce0 = nullptr;
        g_instance_12fbce0 = nullptr;
        if (callback) {
            callback(nullptr);
        }
    }
};

int Function12fbce0();
