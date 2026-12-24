// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondaa660, Heap_daa660, Reserved00_daa660, Reserved1_daa660, Reserved2_daa660, Reserved3_daa660, Reserved4_daa660, Reserved5_daa660, Reserved6_daa660, Reserved7_daa660, Reserved8_daa660, Reserved9_daa660, Reserved10_daa660, Reserved11_daa660, Free_daa660, g_heap_daa660, Handle_daa660, Shared_daa660, Owner_daa660, Update_daa660, Destroy_daa660, DestroyBase_daa660, Release_daa660: GUESS(low)
// unknown00, flags, references, shared, first, second, third: GUESS(low)
#pragma once

struct Heap_daa660 {
    virtual void Reserved00_daa660() = 0;
    virtual void Reserved1_daa660() = 0;
    virtual void Reserved2_daa660() = 0;
    virtual void Reserved3_daa660() = 0;
    virtual void Reserved4_daa660() = 0;
    virtual void Reserved5_daa660() = 0;
    virtual void Reserved6_daa660() = 0;
    virtual void Reserved7_daa660() = 0;
    virtual void Reserved8_daa660() = 0;
    virtual void Reserved9_daa660() = 0;
    virtual void Reserved10_daa660() = 0;
    virtual void Reserved11_daa660() = 0;
    virtual void Free_daa660(void*) = 0;
};
extern "C" Heap_daa660* g_heap_daa660;

struct Handle_daa660 {
    char unknown00[0x10];
    unsigned flags;
};
struct Shared_daa660 {
    int references;
};
struct Owner_daa660 {
    char unknown00[0x70];
    Shared_daa660* shared;
    Handle_daa660* first;
    Handle_daa660* second;
    Handle_daa660* third;
};
extern "C" void Update_daa660(Handle_daa660*);
extern "C" void Destroy_daa660(Shared_daa660*);
extern "C" void DestroyBase_daa660(Owner_daa660*);

void Functiondaa660(Owner_daa660* owner);  // compared: 0xdaa660
