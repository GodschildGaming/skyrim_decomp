// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function214180, Context214180, unknown, slots, g_enabled214180, g_pending214180, g_notify214180, prepare214180, setup214180, listener214180, notify214180, reset214180: GUESS(low)
#pragma once

struct Context214180 {
    void* unknown;
    void* slots[8];
};

extern bool g_enabled214180;
extern unsigned g_pending214180;
extern bool g_notify214180;
void prepare214180(Context214180*);
void setup214180(Context214180*, void*, void**, bool, void*);
void* listener214180();
int notify214180(void*);

void Function214180(Context214180* context, void* source, bool prepare, bool option);
