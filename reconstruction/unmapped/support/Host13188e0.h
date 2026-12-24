// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Storage13188e0, Clear13188e0, Buffer13188e0, Start13188e0, Host13188e0, Restart13188e0, begin, end, unk10, storage, unk18, unk20, unk00, buffer: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Storage13188e0
{
    // Forgets the entries and keeps the storage.
    void Clear13188e0() { end = begin; }

    void* begin;  // 00
    void* end;    // 08
    void* unk10;  // 10
};

struct Buffer13188e0
{
    // Forgets the contents and keeps the storage.
    void Clear13188e0()
    {
        unk18 = nullptr;
        unk20 = false;
        storage.Clear13188e0();
    }

    void Start13188e0();

    Storage13188e0 storage;  // 00
    void* unk18;             // 18
    bool unk20;              // 20
};

struct Host13188e0
{
    std::uint8_t unk00[0x128];  // 000
    Buffer13188e0 buffer;       // 128

    void Restart13188e0();
};
