// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Handle1319220, object, release, g_allocate1319220, Initialize1319220, Release1319220, Function1319220, result, first, second, context, mode, source, options, storage: GUESS(low)
#pragma once

struct Handle1319220 {
    void* object;
    void (*release)(void*);
};

extern "C" void* (*g_allocate1319220)(unsigned);
extern "C" void* Initialize1319220(void*, int, int, void*, unsigned char, void*, void*);
extern "C" void Release1319220(void*);

Handle1319220* Function1319220(Handle1319220* result, const int* first, const int* second,
    void* context, const unsigned char* mode, void* source, void* options);
