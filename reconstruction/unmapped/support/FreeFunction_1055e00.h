// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1055e00, Obj1055e00, field00, field08, field30, field38, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1055e00
{
    std::uint32_t field00;
    std::uint8_t unk04[0x4];
    std::uint64_t field08;
    std::uint8_t unk10[0x20];
    std::uint32_t field30;
    std::uint8_t unk34[0x4];
    std::uint64_t field38;
};

static_assert(offsetof(Obj1055e00, field00) == 0x0, "field00 offset");
static_assert(offsetof(Obj1055e00, field08) == 0x8, "field08 offset");
static_assert(offsetof(Obj1055e00, field30) == 0x30, "field30 offset");
static_assert(offsetof(Obj1055e00, field38) == 0x38, "field38 offset");

void Function1055e00(Obj1055e00* a_obj);  // compared: 0x1055e00
