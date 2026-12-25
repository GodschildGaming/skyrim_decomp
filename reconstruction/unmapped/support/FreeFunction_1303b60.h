// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_1303b60, Field_1303b60, Base_1303b60, Derived_1303b60, sp08, field18, g_counter_1303b60, InitField_1303b60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <memory>

struct Item_1303b60 {
    std::uint8_t unk00[0x8];
};

struct Field_1303b60 {
    std::uint8_t unk00[0x8];
};

// volatile: required by _InterlockedExchangeAdd64 parameter type on the atomic instance counter.
extern volatile long long g_counter_1303b60;

void InitField_1303b60(Item_1303b60* item, Field_1303b60* outField);

struct Base_1303b60 {
    // Increments the global instance counter on base construction.
    inline Base_1303b60() {
        // Atomically increment the shared 64-bit instance counter.
        _InterlockedExchangeAdd64(&g_counter_1303b60, 1);
    }

    virtual ~Base_1303b60();
};

struct Derived_1303b60 : Base_1303b60 {
    std::shared_ptr<Item_1303b60> sp08;
    Field_1303b60 field18;

    explicit Derived_1303b60(std::shared_ptr<Item_1303b60> item);
};
static_assert(offsetof(Derived_1303b60, sp08) == 0x8, "Derived_1303b60::sp08 offset");
static_assert(offsetof(Derived_1303b60, field18) == 0x18, "Derived_1303b60::field18 offset");
