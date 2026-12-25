// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Callback60f410, Slot060f410, Slot160f410, Slot260f410, Slot360f410, Destroy60f410, Entry60f410, storage, callback, unknown, Array60f410, entries, capacity, g_Size60f410, g_State60f410, g_Active60f410, g_Pending60f410, g_Index60f410, g_Array60f410, FreeStorage60f410, Function60f410: GUESS(low)
#pragma once

struct Callback60f410 {
    virtual void Slot060f410() = 0;
    virtual void Slot160f410() = 0;
    virtual void Slot260f410() = 0;
    virtual void Slot360f410() = 0;
    virtual void Destroy60f410(bool) = 0;
};

struct Entry60f410 {
    char storage[56];
    Callback60f410* callback;
    unsigned long long unknown;
};

struct Array60f410 {
    Entry60f410* entries;
    unsigned long long capacity;
};

extern "C" {
    extern unsigned g_Size60f410;
    extern unsigned g_State60f410;
    extern bool g_Active60f410;
    extern bool g_Pending60f410;
    extern long long g_Index60f410;
    extern Array60f410 g_Array60f410;
    void FreeStorage60f410(Array60f410*);
}

void Function60f410();
