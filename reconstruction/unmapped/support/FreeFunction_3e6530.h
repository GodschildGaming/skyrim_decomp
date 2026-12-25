// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3e6530, Obj3e6530, Bucket3e6530, Vec3e6530, Item3e6530: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item3e6530
{
    std::uint8_t unk00[0x30];  // 0x00
    std::uint8_t data30[1];    // 0x30
};
static_assert(offsetof(Item3e6530, data30) == 0x30, "data30 offset");

struct Vec3e6530
{
    Item3e6530** items00;      // 0x00
    std::uint8_t unk08[0x08];  // 0x08
    std::uint32_t count10;     // 0x10
};
static_assert(offsetof(Vec3e6530, count10) == 0x10, "count10 offset");

struct Bucket3e6530
{
    std::uint8_t unk00[0xC0];  // 0x00
    Vec3e6530* vecC0;          // 0xC0
};
static_assert(offsetof(Bucket3e6530, vecC0) == 0xC0, "vecC0 offset");

struct Obj3e6530
{
    std::uint8_t unk00[0x4A8];  // 0x000
    Bucket3e6530* buckets4A8[1];  // 0x4A8
};
static_assert(offsetof(Obj3e6530, buckets4A8) == 0x4A8, "buckets4A8 offset");

void* Function3e6530(const Obj3e6530* a_obj, std::int32_t a_bucket, std::uint32_t a_index);  // compared: 0x3e6530
