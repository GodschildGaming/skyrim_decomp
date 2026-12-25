// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13f2aa0, Vec_13f2aa0, Pair_13f2aa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec_13f2aa0
{
    void* begin00;  // 00
    void* end08;    // 08
    void* cap10;    // 10

    inline Vec_13f2aa0(Vec_13f2aa0&& a_other)
        : begin00(nullptr), end08(nullptr), cap10(nullptr)
    {
        begin00 = a_other.begin00;
        end08 = a_other.end08;
        cap10 = a_other.cap10;
        a_other.begin00 = nullptr;
        a_other.end08 = nullptr;
        a_other.cap10 = nullptr;
    }
};
static_assert(sizeof(Vec_13f2aa0) == 0x18, "Vec_13f2aa0 size");

struct Pair_13f2aa0
{
    Vec_13f2aa0 first00;   // 00
    Vec_13f2aa0 second18;  // 18
    void* ptr30;           // 30
};
static_assert(offsetof(Pair_13f2aa0, second18) == 0x18, "Pair_13f2aa0::second18 offset");
static_assert(offsetof(Pair_13f2aa0, ptr30) == 0x30, "Pair_13f2aa0::ptr30 offset");

Pair_13f2aa0* Function13f2aa0(Pair_13f2aa0* a_dst, Pair_13f2aa0* a_src);  // compared: 0x13f2aa0
