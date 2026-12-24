// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Storage10df80, Host10df80, Clear10df80, data, unk00, storage: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Storage10df80
{
    ~Storage10df80();

    void* data;  // 00
};

struct Host10df80
{
    ~Host10df80();
    void Clear10df80(bool a_all);

    std::uint8_t unk00[0x18];  // 00
    Storage10df80 storage;     // 18
};
