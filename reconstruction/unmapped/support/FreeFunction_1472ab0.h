// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_context1472ab0, g_release1472ab0, data, Buffer1472ab0, size, capacity, Group1472ab0, first, unknown18, second, unknown48, third, Function1472ab0, group: GUESS(low)
#pragma once

extern void* g_context1472ab0;
extern void (*g_release1472ab0)(void* data);

struct Buffer1472ab0 {
    void* data;
    unsigned long long size;
    unsigned long long capacity;

    ~Buffer1472ab0()
    {
        if (data) {
            if (g_context1472ab0 && g_release1472ab0)
                g_release1472ab0(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }
};

struct Group1472ab0 {
    Buffer1472ab0 first;
    char unknown18[24];
    Buffer1472ab0 second;
    char unknown48[32];
    Buffer1472ab0 third;
};

void Function1472ab0(Group1472ab0* group);
