// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sub10_129a4c0, Sub80_129a4c0, ptr00, Sub90_129a4c0, count00, Array80_129a4c0, data00, count10, FreeArray_129a4c0, Base_129a4c0, Derived_129a4c0, sub28, sub38, sub50, sub60, arr80, sub98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub10_129a4c0 {
    std::uint8_t unk00[0x10];

    ~Sub10_129a4c0();
};
static_assert(sizeof(Sub10_129a4c0) == 0x10, "Sub10_129a4c0 size");

struct Sub80_129a4c0 {
    void* ptr00;
    std::uint64_t unk08;

    ~Sub80_129a4c0();
};
static_assert(sizeof(Sub80_129a4c0) == 0x10, "Sub80_129a4c0 size");

struct Sub90_129a4c0 {
    std::uint32_t count00;
    std::uint32_t unk04;

    ~Sub90_129a4c0();
};
static_assert(sizeof(Sub90_129a4c0) == 0x8, "Sub90_129a4c0 size");

struct Array80_129a4c0;
void FreeArray_129a4c0(Array80_129a4c0* arr);

struct Array80_129a4c0 {
    Sub80_129a4c0 data00;
    Sub90_129a4c0 count10;

    // Releases array storage and zeroes the count before member subobject destruction.
    inline ~Array80_129a4c0() {
        if (data00.ptr00 != nullptr) {
            FreeArray_129a4c0(this);
            count10.count00 = 0u;
        }
    }
};
static_assert(sizeof(Array80_129a4c0) == 0x18, "Array80_129a4c0 size");
static_assert(offsetof(Array80_129a4c0, count10) == 0x10, "Array80_129a4c0::count10 offset");

struct Base_129a4c0 {
    std::uint8_t unk08[0x20];

    virtual ~Base_129a4c0();
};
static_assert(sizeof(Base_129a4c0) == 0x28, "Base_129a4c0 size");

struct Derived_129a4c0 : Base_129a4c0 {
    Sub10_129a4c0 sub28;
    Sub10_129a4c0 sub38;
    std::uint8_t unk48[0x8];
    Sub10_129a4c0 sub50;
    Sub10_129a4c0 sub60;
    std::uint8_t unk70[0x10];
    Array80_129a4c0 arr80;
    Sub10_129a4c0 sub98;
    std::uint8_t unkA8[0x8];

    Derived_129a4c0();
    ~Derived_129a4c0() override = default;
};
static_assert(sizeof(Derived_129a4c0) == 0xB0, "Derived_129a4c0 size");
static_assert(offsetof(Derived_129a4c0, sub28) == 0x28, "Derived_129a4c0::sub28 offset");
static_assert(offsetof(Derived_129a4c0, sub38) == 0x38, "Derived_129a4c0::sub38 offset");
static_assert(offsetof(Derived_129a4c0, sub50) == 0x50, "Derived_129a4c0::sub50 offset");
static_assert(offsetof(Derived_129a4c0, sub60) == 0x60, "Derived_129a4c0::sub60 offset");
static_assert(offsetof(Derived_129a4c0, arr80) == 0x80, "Derived_129a4c0::arr80 offset");
static_assert(offsetof(Derived_129a4c0, sub98) == 0x98, "Derived_129a4c0::sub98 offset");
