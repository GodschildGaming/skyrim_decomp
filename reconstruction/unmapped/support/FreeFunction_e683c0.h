// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffer_e683c0, prefix, Payload_e683c0, storage, external, gap, kind, length, local, heap, context, Pool_e683c0, Methods_e683c0, reserved, release, unused, request_e683c0, methods, pool_e683c0, Functione683c0, buffer, source: GUESS(low)
#pragma once

#include <cstddef>

#pragma pack(push, 1)
union Payload_e683c0
{
    unsigned char local[14];
    struct {
        unsigned char gap[6];
        void* heap;
    } external;
};
#pragma pack(pop)

struct Buffer_e683c0
{
    unsigned char prefix[0x98];
    unsigned char kind;
    unsigned char length;
    Payload_e683c0 storage;
    void* context;
};

struct Pool_e683c0;
struct Methods_e683c0
{
    void* reserved[12];
    void (*release)(Pool_e683c0*, void*);
    void* unused;
    void* (*request_e683c0)(Pool_e683c0*, Buffer_e683c0*, std::size_t, unsigned);
};

struct Pool_e683c0
{
    Methods_e683c0* methods;
};

extern "C" Pool_e683c0* pool_e683c0;

void Functione683c0(Buffer_e683c0* buffer, unsigned char kind, const void* source, unsigned length, void* context);
