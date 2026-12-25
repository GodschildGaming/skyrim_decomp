// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_ee8040, Stream_ee8040, Self_ee8040, id00, pos08, write18, capD0, dataD8, inlineD8, countF8, stream2A0, WriteU32, Functionee8040: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_ee8040
{
    std::uint32_t id00;
};

struct Stream_ee8040
{
    std::uint8_t unk00[0x08];
    std::uint32_t pos08;
    std::uint8_t unk0C[0x0C];
    std::uint32_t (*write18)(Stream_ee8040* a_stream, const void* a_buf, std::uint32_t a_bytes, std::uint32_t* a_sizes, std::uint32_t a_count);

    // Writes a single 32-bit value to the stream and advances pos08 by the written byte count.
    void WriteU32(std::uint32_t a_value)
    {
        std::uint32_t elemSize = 4u;
        pos08 += write18(this, &a_value, 4u, &elemSize, 1u);
    }
};

static_assert(offsetof(Stream_ee8040, pos08) == 0x08, "layout");
static_assert(offsetof(Stream_ee8040, write18) == 0x18, "layout");

struct Self_ee8040
{
    std::uint8_t unk00[0xD0];
    std::int32_t capD0;
    std::uint8_t unkD4[0x04];
    union
    {
        Item_ee8040** dataD8;
        Item_ee8040* inlineD8[4];
    };
    std::uint32_t countF8;
    std::uint8_t unkFC[0x1A4];
    Stream_ee8040* stream2A0;
};

static_assert(offsetof(Self_ee8040, capD0) == 0xD0, "layout");
static_assert(offsetof(Self_ee8040, dataD8) == 0xD8, "layout");
static_assert(offsetof(Self_ee8040, countF8) == 0xF8, "layout");
static_assert(offsetof(Self_ee8040, stream2A0) == 0x2A0, "layout");

void Functionee8040(Self_ee8040* a_self);
