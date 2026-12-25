// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function124fa60, Key124fa60, Item124fa60, Holder124fa60, Owner124fa60, Helper124fa60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key124fa60
{
    std::uint16_t index00;
    std::uint8_t unk02;
    std::uint8_t flag03;
    std::uint8_t flag04;
};
static_assert(offsetof(Key124fa60, flag03) == 0x03, "offset");
static_assert(offsetof(Key124fa60, flag04) == 0x04, "offset");

struct Item124fa60
{
    std::uint8_t unk00[0x0C];
};
static_assert(sizeof(Item124fa60) == 0x0C, "size");

struct Holder124fa60
{
    std::uint8_t unk00[0x10];
    Item124fa60* items10;
};
static_assert(offsetof(Holder124fa60, items10) == 0x10, "offset");

struct Owner124fa60
{
    std::uint8_t unk00[0x40];
    Holder124fa60* holder40;
};
static_assert(offsetof(Owner124fa60, holder40) == 0x40, "offset");

bool Helper124fa60(Owner124fa60* owner, Item124fa60* item);

bool Function124fa60(Owner124fa60* owner, const Key124fa60* key);  // compared: 0x124fa60
