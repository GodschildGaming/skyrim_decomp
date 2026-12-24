// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Table1134e50, Clear1134e50, Host1134e50, Reset1134e50, unk00, unk10, unk18, unk1C, table: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Table1134e50
{
    void Clear1134e50();

    void* unk00;  // 00
};

struct Host1134e50
{
    std::uint8_t unk00[0x10];  // 00
    void* unk10;               // 10
    std::int32_t unk18;        // 18
    std::int32_t unk1C;        // 1C
    Table1134e50 table;        // 20

    void Reset1134e50();
};
