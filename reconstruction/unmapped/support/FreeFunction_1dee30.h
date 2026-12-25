// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1dee30, Base_1dee30, Sub_1dee30, Derived_1dee30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Base_1dee30 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Notify50(std::uint32_t a_code);
    std::uint8_t unk08[0xa8];
};
static_assert(sizeof(Base_1dee30) == 0xb0, "Base_1dee30 size");

struct Sub_1dee30 {
    std::uint8_t unk00[0x0c];
    std::uint16_t values0c[1];
};
static_assert(offsetof(Sub_1dee30, values0c) == 0x0c, "Sub_1dee30::values0c offset");

struct Derived_1dee30 : Base_1dee30, Sub_1dee30 {
};

void Function1dee30(Sub_1dee30* a_sub, std::uint32_t a_index, std::uint32_t a_value);
