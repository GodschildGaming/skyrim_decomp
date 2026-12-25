// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf3def0, Functionf3def0, Groupf3def0, Itemf25c60, Calleef25c60, Functionf25c60: GUESS(low) STANDIN; only what the code uses is declared
// unk00, items, unk18, count, unk1C, found, a_time, a_group, a_item, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8, a_arg9, item, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Itemf25c60;

// An array of item pointers with the index of the last item that passed the test.
struct Groupf3def0
{
    std::uint64_t unk00[2];  // 00
    Itemf25c60** items;      // 10
    std::uint16_t unk18;     // 18
    std::uint16_t count;     // 1A
    std::uint32_t unk1C;     // 1C
    std::uint32_t found;     // 20
};
static_assert(offsetof(Groupf3def0, items) == 0x10, "items offset");
static_assert(offsetof(Groupf3def0, count) == 0x1A, "count offset");
static_assert(offsetof(Groupf3def0, found) == 0x20, "found offset");

class Calleef25c60
{
public:
    // Not reconstructed here; guess: tests one item.
    static bool Functionf25c60(float a_time, Itemf25c60* a_item, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5,
        void* a_arg6, std::uint8_t a_arg7, void* a_arg8, void* a_arg9);
};

class Ownerf3def0
{
public:
    // Tests each item of the group until one passes; records its index in the group and returns true, or returns false
    // when none passes. The other arguments are handed to the test unchanged.
    static bool Functionf3def0(float a_time, Groupf3def0* a_group, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5,
        void* a_arg6, std::uint8_t a_arg7, void* a_arg8, void* a_arg9);  // compared: 0xf3def0
};
