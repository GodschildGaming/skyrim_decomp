// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14edb00, Item14edb00, Container14edb00, items, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Check: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item14edb00 {
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4() = 0;
    virtual void Slot5() = 0;
    virtual bool Check() = 0;
};

struct Container14edb00 {
    std::uint8_t unk00[0x28];
    Item14edb00** items;
};
static_assert(offsetof(Container14edb00, items) == 0x28, "offset");

bool Function14edb00(Container14edb00* container, std::uint32_t index);  // compared: 0x14edb00
