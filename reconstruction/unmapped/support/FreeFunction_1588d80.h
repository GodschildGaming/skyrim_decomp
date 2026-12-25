// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1588d80, Target1588d80, Obj1588d80, value144, mode140, target148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target1588d80
{
    std::uint8_t unk00[0x144];
    std::int32_t value144;
};
static_assert(offsetof(Target1588d80, value144) == 0x144, "Target1588d80::value144 offset");

struct Obj1588d80
{
    std::uint8_t unk00[0x140];
    std::int32_t mode140;
    std::uint8_t unk144[0x04];
    Target1588d80* target148;
};
static_assert(offsetof(Obj1588d80, mode140) == 0x140, "Obj1588d80::mode140 offset");
static_assert(offsetof(Obj1588d80, target148) == 0x148, "Obj1588d80::target148 offset");

void Function1588d80(Obj1588d80* a_obj);
