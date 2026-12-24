// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function40f470, Request40f470, Data40f470, Settings40f470, Listener40f470, GetSettings40f470, Apply40f470, g_listener40f470, g_scale40f470, g_limit40f470, data, count, factor, scale, weight, unknown, slots, notify, Table40f470, table: GUESS(low)
#pragma once

#include <cmath>

struct Data40f470
{
    unsigned char unknown[40];
    unsigned count;
    float factor;
};

struct Request40f470
{
    unsigned char unknown[32];
    Data40f470* data;
};

struct Settings40f470
{
    unsigned char unknown[396];
    float scale;
    float weight;
};

struct Listener40f470
{
    struct Table40f470
    {
        void* slots[53];
        void (*notify)(Listener40f470*, void*, bool);
    }* table;
};

extern Listener40f470* g_listener40f470;
extern const float g_scale40f470;
extern const float g_limit40f470;
extern Settings40f470* GetSettings40f470();
extern void Apply40f470(Request40f470*, float, float, void**);

void Function40f470(void** result, Request40f470* request, float* count, float* factor);
