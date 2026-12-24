// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf8a30, Valuecf8a30, Textcf8a30, Heapcf8a30, unknown, flags, data, refs, text, dispatch, mask, slots, release, g_heapcf8a30, Convertcf8a30, Appendcf8a30, Formatcf8a30: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Valuecf8a30 {
    void* unknown;
    unsigned flags;
    void* data;
};

struct Textcf8a30 {
    std::uintptr_t unknown;
    long refs;
    char text[1];
};

struct Heapcf8a30 {
    struct {
        void* slots[12];
        void (*release)(Heapcf8a30*, Textcf8a30*);
    }* dispatch;
};

extern Heapcf8a30* g_heapcf8a30;
std::uintptr_t* Convertcf8a30(Valuecf8a30*, std::uintptr_t*);
void Appendcf8a30(void*, const char*, void*);
void Formatcf8a30(void*, void*, void*);

void* Functioncf8a30(Valuecf8a30* value, void* output, void* context);
