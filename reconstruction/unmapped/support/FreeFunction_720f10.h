// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function720f10, Node720f10, Holder720f10, Obj720f10, next00, key08, key10, unk18, flag40, unk00, head188, holder08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node720f10
{
    Node720f10* next00;        // 00
    std::uint64_t key08;       // 08
    std::uint64_t key10;       // 10
    std::uint8_t unk18[0x28];  // 18
    std::uint8_t flag40;       // 40
};
static_assert(offsetof(Node720f10, key08) == 0x08, "key08 offset");
static_assert(offsetof(Node720f10, key10) == 0x10, "key10 offset");
static_assert(offsetof(Node720f10, flag40) == 0x40, "flag40 offset");

struct Holder720f10
{
    std::uint8_t unk00[0x188];  // 00
    Node720f10* head188;        // 188
};
static_assert(offsetof(Holder720f10, head188) == 0x188, "head188 offset");

struct Obj720f10
{
    std::uint8_t unk00[0x08];  // 00
    Holder720f10* holder08;    // 08
};
static_assert(offsetof(Obj720f10, holder08) == 0x08, "holder08 offset");

bool Function720f10(const Obj720f10* a_self, std::uint64_t a_key0, std::uint64_t a_key1, std::uint8_t a_flag);  // compared: 0x720f10
