// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function81ab70, Entry_81ab70, Table_81ab70, Out_81ab70, gBase_81ab70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_81ab70 {
    std::uint8_t unk00[0x40];
    std::uint32_t field40;
    std::uint32_t field44;
    std::uint32_t field48;
    std::uint8_t unk4c[0x04];
    std::uint64_t field50;
    std::uint8_t unk58[0x30];
    float value88;
    std::uint8_t unk8c[0x1c];
};
static_assert(offsetof(Entry_81ab70, field40) == 0x40, "Entry_81ab70::field40 offset");
static_assert(offsetof(Entry_81ab70, field44) == 0x44, "Entry_81ab70::field44 offset");
static_assert(offsetof(Entry_81ab70, field48) == 0x48, "Entry_81ab70::field48 offset");
static_assert(offsetof(Entry_81ab70, field50) == 0x50, "Entry_81ab70::field50 offset");
static_assert(offsetof(Entry_81ab70, value88) == 0x88, "Entry_81ab70::value88 offset");
static_assert(sizeof(Entry_81ab70) == 0xa8, "Entry_81ab70 size");

struct Table_81ab70 {
    std::uint8_t unk00[0x08];
    Entry_81ab70* entries08;
};
static_assert(offsetof(Table_81ab70, entries08) == 0x08, "Table_81ab70::entries08 offset");

struct Out_81ab70 {
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
    std::uint8_t unk0c[0x04];
    std::uint64_t field10;
};
static_assert(offsetof(Out_81ab70, field04) == 0x04, "Out_81ab70::field04 offset");
static_assert(offsetof(Out_81ab70, field08) == 0x08, "Out_81ab70::field08 offset");
static_assert(offsetof(Out_81ab70, field10) == 0x10, "Out_81ab70::field10 offset");

extern float gBase_81ab70;

bool Function81ab70(const Table_81ab70* a_table, std::uint32_t a_index, Out_81ab70* a_out, float a_threshold);
