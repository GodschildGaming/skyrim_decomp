// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione69ab0, Object_e69ab0, Heap_e69ab0, HeapOps_e69ab0, g_heap_e69ab0, g_type_e69ab0, Cleanup_e69ab0, Free_e69ab0, ops, type, unknown, first, second, gap, tail, release: GUESS(low)
#pragma once

struct Heap_e69ab0;

struct HeapOps_e69ab0
{
    void* unknown[12];
    void (*release)(Heap_e69ab0*, void*);
};

struct Heap_e69ab0
{
    HeapOps_e69ab0* ops;
};

struct Object_e69ab0
{
    const void* type;
    unsigned char unknown[24];
    void* first;
    unsigned char gap[8];
    void* second;
    unsigned char tail[16];
};

extern Heap_e69ab0* g_heap_e69ab0;
extern const unsigned char g_type_e69ab0[];
void Cleanup_e69ab0(Object_e69ab0*);
void Free_e69ab0(void*, unsigned long long);

Object_e69ab0* Functione69ab0(Object_e69ab0* object, unsigned flags);
