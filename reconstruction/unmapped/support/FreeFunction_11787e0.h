// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11787e0, Handle_11787e0, object, Release_11787e0, Acquire_11787e0, Query_11787e0, Result_11787e0, tag, value, g_ready_11787e0, g_cached_11787e0, g_manager_11787e0, g_key_11787e0: GUESS(low)
#pragma once

void Release_11787e0(void*);

struct Handle_11787e0 {
    void* object = nullptr;

    ~Handle_11787e0()
    {
        if (object) {
            Release_11787e0(object);
        }
    }
};

struct Result_11787e0 {
    unsigned tag;
    float value;
};

extern bool g_ready_11787e0;
extern float g_cached_11787e0;
extern void* g_manager_11787e0;
extern const char g_key_11787e0[];
void Acquire_11787e0(void*, Handle_11787e0*);
void Query_11787e0(void*, Result_11787e0*, const char*, float, void*);

float Function11787e0();
