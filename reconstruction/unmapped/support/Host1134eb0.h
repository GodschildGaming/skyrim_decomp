// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Table1134eb0, Clear1134eb0, Host1134eb0, Reset1134eb0, unk00, unk10, unk18, unk1C, table: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Table1134eb0
{
    void Clear1134eb0();

    void* unk00;  // 00
};

struct Host1134eb0
{
    std::uint8_t unk00[0x10];  // 00
    void* unk10;               // 10
    std::int32_t unk18;        // 18
    std::int32_t unk1C;        // 1C
    Table1134eb0 table;        // 20

    void Reset1134eb0();
};
