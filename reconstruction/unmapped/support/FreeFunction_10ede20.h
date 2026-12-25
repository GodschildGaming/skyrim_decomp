// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the form follows the twin 0x1090fa0 (reconstruction/unmapped/support/FreeFunction_1090fa0.cpp); offsets and callees are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// Function10ede20, Inner10ede20, Owner10ede20, Values10ede20, ReadFirst_1093370, inner10, value00, value08, value10, value30, value38, a_owner, a_values: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner10ede20
{
    std::uint8_t unk00[0x30];  // 00
    void*        value30;      // 30
    void*        value38;      // 38
};
static_assert(offsetof(Inner10ede20, value30) == 0x30, "value30 offset");

struct Owner10ede20
{
    std::uint8_t  unk00[0x10];  // 00
    Inner10ede20* inner10;      // 10
};
static_assert(offsetof(Owner10ede20, inner10) == 0x10, "inner10 offset");

struct Values10ede20
{
    void* value00;  // 00
    void* value08;  // 08
    void* value10;  // 10
};

void ReadFirst_1093370(const Owner10ede20* a_owner, Values10ede20* a_values);  // callee at 0x1093370

void Function10ede20(const Owner10ede20* a_owner, Values10ede20* a_values);  // compared: 0x10ede20
