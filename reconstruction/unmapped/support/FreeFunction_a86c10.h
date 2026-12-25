// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona86c10, Function114530, SmallStr_a86c10, Owner_a86c10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SmallStr_a86c10 {
    union {
        char buf[0x10];
        const char* ptr;
    };
    std::uint64_t size10;
    std::uint64_t cap18;
};
static_assert(offsetof(SmallStr_a86c10, size10) == 0x10, "SmallStr_a86c10::size10 offset");
static_assert(offsetof(SmallStr_a86c10, cap18) == 0x18, "SmallStr_a86c10::cap18 offset");

struct Owner_a86c10 {
    std::uint8_t unk00[0x28];
    std::uint8_t dst28[0x28];
    SmallStr_a86c10 str50;
};
static_assert(offsetof(Owner_a86c10, dst28) == 0x28, "Owner_a86c10::dst28 offset");
static_assert(offsetof(Owner_a86c10, str50) == 0x50, "Owner_a86c10::str50 offset");

void Function114530(void* a_dst, const char* a_data, std::uint64_t a_size);
void Functiona86c10(Owner_a86c10* a_owner);
