// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce6f70, Nodece6f70, MetaEntryce6f70, Poolce6f70, blockPtr, header00, meta08, unk00, begin10, unk18, end20, tableEnd28, unk30, tableStart258: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Nodece6f70;

struct MetaEntryce6f70
{
    const Nodece6f70* blockPtr; // 00
};
static_assert(offsetof(MetaEntryce6f70, blockPtr) == 0x00, "MetaEntryce6f70::blockPtr");

struct Nodece6f70
{
    std::uint64_t header00;        // 00
    const MetaEntryce6f70* meta08; // 08
};
static_assert(sizeof(Nodece6f70) == 0x10, "Nodece6f70 size");
static_assert(offsetof(Nodece6f70, header00) == 0x00, "Nodece6f70::header00");
static_assert(offsetof(Nodece6f70, meta08) == 0x08, "Nodece6f70::meta08");

struct Poolce6f70
{
    std::uint8_t unk00[0x10];       // 000
    const Nodece6f70* begin10;      // 010
    std::uint8_t unk18[0x08];       // 018
    const Nodece6f70* end20;        // 020
    const std::uint8_t* tableEnd28; // 028
    std::uint8_t unk30[0x228];      // 030
    const std::uint8_t* tableStart258; // 258
};
static_assert(offsetof(Poolce6f70, begin10) == 0x10, "Poolce6f70::begin10");
static_assert(offsetof(Poolce6f70, end20) == 0x20, "Poolce6f70::end20");
static_assert(offsetof(Poolce6f70, tableEnd28) == 0x28, "Poolce6f70::tableEnd28");
static_assert(offsetof(Poolce6f70, tableStart258) == 0x258, "Poolce6f70::tableStart258");

bool Functionce6f70(const Poolce6f70* a_pool, const Nodece6f70* a_node);
