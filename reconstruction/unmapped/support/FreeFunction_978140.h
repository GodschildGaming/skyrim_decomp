// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function978140, Keys978140, reserved, action, guard, g_keys978140, g_manager978140, g_context978140, g_mode978140, IsActive978140, IsPending978140, Request978140: GUESS(low)
#pragma once

struct Keys978140 {
    char reserved[0x128];
    void* action;
    void* guard;
};

extern "C" {
    extern Keys978140* g_keys978140;
    extern void* g_manager978140;
    extern void* g_context978140;
    extern bool g_mode978140;
    bool IsActive978140(void*, void**);
    bool IsPending978140(void*, void**, int);
    void Request978140(void*, void**, int, int);
}

void Function978140(bool mode);
