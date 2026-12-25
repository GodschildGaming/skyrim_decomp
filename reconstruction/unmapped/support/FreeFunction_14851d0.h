// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Send14851d0, Header14851d0, bytes14851d0, Body14851d0, body14851d0, Function14851d0, allocator14851d0, release14851d0, CopyHeader14851d0, CopyBody14851d0, Record14851d0, key14851d0, header14851d0, tag14851d0, data14851d0, storage14851d0, tail14851d0, Destination14851d0, unknown14851d0, sink14851d0, Submit14851d0: GUESS(low)
#pragma once

#include <cstdint>

extern "C" {
    extern void* allocator14851d0;
    extern void (*release14851d0)(void*);
    void CopyHeader14851d0(void*, const void*);
    void CopyBody14851d0(void*, const void*);
}

struct Body14851d0 {
    void* data14851d0;
    unsigned char storage14851d0[536];

    Body14851d0(const Body14851d0& source)
    {
        CopyBody14851d0(this, &source);
    }

    ~Body14851d0()
    {
        if (data14851d0 && allocator14851d0 && release14851d0)
            release14851d0(data14851d0);
    }
};

struct Header14851d0 {
    unsigned char bytes14851d0[80];

    Header14851d0(const Header14851d0& source)
    {
        CopyHeader14851d0(this, &source);
    }
};

struct Record14851d0 {
    std::uint64_t key14851d0;
    Header14851d0 header14851d0;
    std::uint64_t tag14851d0;
    Body14851d0 body14851d0;
    std::uint64_t tail14851d0;
};

struct Destination14851d0 {
    void* unknown14851d0;
    void* sink14851d0;

    void Send14851d0(Record14851d0 copy);
};

void Submit14851d0(void*, const Record14851d0&);

inline void Destination14851d0::Send14851d0(Record14851d0 copy)
{
    Submit14851d0(sink14851d0, copy);
}

void Function14851d0(Destination14851d0* destination, const Record14851d0& source);  // compared: 0x14851d0
