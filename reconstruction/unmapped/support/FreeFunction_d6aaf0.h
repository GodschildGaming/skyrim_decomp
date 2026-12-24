// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Contextd6aaf0, Linkd6aaf0, Slotsd6aaf0, Instanced6aaf0, primaryd6aaf0, secondaryd6aaf0, Initialized6aaf0, GetHandled6aaf0, InitTokend6aaf0, Lookupd6aaf0, Attachd6aaf0, Functiond6aaf0, unknown, source, methods, link, handle, slots, token, flags, active, first, last, count: GUESS(low)
#pragma once

#include <new>

struct Contextd6aaf0 {
    unsigned char unknown[0xf0];
    void* source;
};

struct Linkd6aaf0 {
    const void* methods;
    unsigned char unknown[0x40];
};

struct Slotsd6aaf0 {
    void* first;
    void* last;
    unsigned long long count;

    Slotsd6aaf0() : first(nullptr), last(nullptr), count(0) {}
};

struct Instanced6aaf0 {
    const void* methods;
    unsigned char unknown[0x18];
    Linkd6aaf0 link;
    void* handle;
    Slotsd6aaf0 slots;
    void* token;
    unsigned flags;
    bool active;
};

extern "C" {
    extern const void* primaryd6aaf0[];
    extern const void* secondaryd6aaf0[];
    void Initialized6aaf0(Instanced6aaf0*, Contextd6aaf0*);
    void* GetHandled6aaf0(Contextd6aaf0*);
    void InitTokend6aaf0(void**);
    void* Lookupd6aaf0(void*, unsigned);
    void Attachd6aaf0(Linkd6aaf0*, void**, void*);
}

Instanced6aaf0* Functiond6aaf0(Instanced6aaf0* instance, Contextd6aaf0* context);
