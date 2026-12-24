// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Storage1f8e50, Host1f8e50, Clear1f8e50, data, unk00, storage: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Storage1f8e50
{
    ~Storage1f8e50();

    void* data;  // 00
};

struct Host1f8e50
{
    ~Host1f8e50();
    void Clear1f8e50(bool a_all);

    std::uint8_t unk00[0x08];  // 00
    Storage1f8e50 storage;     // 08
};
