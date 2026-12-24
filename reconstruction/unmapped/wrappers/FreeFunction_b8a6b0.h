// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Boolb8a6b0, Bufferb8a6b0, Functionb8a6b0, value, unk00, limit, end, used, kBlockSizeb8a6b0, kReserveb8a6b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Boolb8a6b0
{
    // Wraps a plain result.
    Boolb8a6b0(bool a_value) :
        value(a_value)
    {
    }

    char value;  // 00
};

struct Bufferb8a6b0
{
    std::uint8_t unk00[0x18];  // 00
    const char* limit;         // 18
    const char* end;           // 20
    const char* used;          // 28
};

Boolb8a6b0 Functionb8a6b0(const Bufferb8a6b0& a_buffer, void* a_unused, std::int32_t a_count);
