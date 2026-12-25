// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1287760, Obj1287760, buf00, len10, cap18, q20, q28, q30, q38, q40, q48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1287760
{
    char buf00[0x10];
    std::uint64_t len10;
    std::uint64_t cap18;
    std::uint64_t q20;
    std::uint64_t q28;
    std::uint64_t q30;
    std::uint64_t q38;
    std::uint64_t q40;
    std::uint64_t q48;
};
static_assert(offsetof(Obj1287760, len10) == 0x10, "Obj1287760::len10 offset");
static_assert(offsetof(Obj1287760, cap18) == 0x18, "Obj1287760::cap18 offset");
static_assert(offsetof(Obj1287760, q20) == 0x20, "Obj1287760::q20 offset");
static_assert(offsetof(Obj1287760, q48) == 0x48, "Obj1287760::q48 offset");

Obj1287760* Function1287760(Obj1287760* a_obj);
