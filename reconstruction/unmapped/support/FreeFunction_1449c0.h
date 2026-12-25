// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1449c0, Entry1449c0, Array1449c0, FnInit1449c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1449c0 {
    void* ptr00;
    std::uint32_t val08;
    std::uint32_t unk0C;
};
static_assert(sizeof(Entry1449c0) == 0x10, "");
static_assert(offsetof(Entry1449c0, val08) == 0x8, "");

struct Array1449c0 {
    Entry1449c0* data00;
};
static_assert(offsetof(Array1449c0, data00) == 0x0, "");

void FnInit1449c0(Entry1449c0* a_entry, void* a_value, std::uint32_t a_flag);

void Function1449c0(Array1449c0* a_array, std::uint32_t a_index, std::uint32_t a_unused, void* a_value);  // compared: 0x1449c0
