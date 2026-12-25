// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function965950, SubObj_965950, Singleton_965950, StaticObj_965950, g_singleton_965950: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj_965950 {
    virtual void Vfunc00();
    virtual void Vfunc01(void* arg);
};

struct Singleton_965950 {
    std::uint8_t unk00[0x30];
    SubObj_965950 sub30;
    std::uint8_t unk38[0x68];
    std::uint32_t fieldA0;
    std::uint32_t fieldA4;
    std::uint8_t unkA8[0x8E];
    bool flag136;
    bool flag137;
};
static_assert(offsetof(Singleton_965950, sub30) == 0x30, "Singleton_965950::sub30 offset mismatch");
static_assert(offsetof(Singleton_965950, fieldA0) == 0xA0, "Singleton_965950::fieldA0 offset mismatch");
static_assert(offsetof(Singleton_965950, fieldA4) == 0xA4, "Singleton_965950::fieldA4 offset mismatch");
static_assert(offsetof(Singleton_965950, flag136) == 0x136, "Singleton_965950::flag136 offset mismatch");
static_assert(offsetof(Singleton_965950, flag137) == 0x137, "Singleton_965950::flag137 offset mismatch");

struct StaticObj_965950 {
    std::uint8_t unk00[0x458];
    std::uint8_t field458;

    StaticObj_965950();
    ~StaticObj_965950();
};
static_assert(offsetof(StaticObj_965950, field458) == 0x458, "StaticObj_965950::field458 offset mismatch");

extern Singleton_965950* g_singleton_965950;

void Function965950();
