// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6cba0, TargetVtableE6cba0, TargetE6cba0, HolderE6cba0, ObjE6cba0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TargetVtableE6cba0
{
    std::uint8_t unk00[0x08];                                             // 0x00
    bool (*dispatch08)(void* a_self, void* a_data, std::uint32_t a_size); // 0x08
};
static_assert(offsetof(TargetVtableE6cba0, dispatch08) == 0x08, "dispatch08 offset");

struct TargetE6cba0
{
    const TargetVtableE6cba0* vtable00;  // 0x00
};

struct HolderE6cba0
{
    std::uint8_t unk00[0x10];  // 0x00
    std::uint8_t data10;       // 0x10
};
static_assert(offsetof(HolderE6cba0, data10) == 0x10, "data10 offset");

struct ObjE6cba0
{
    std::uint8_t unk00[0x08];  // 0x00
    TargetE6cba0* target08;    // 0x08
    std::uint32_t size10;      // 0x10
    std::uint32_t unk14;       // 0x14
    HolderE6cba0* holder18;    // 0x18
};
static_assert(offsetof(ObjE6cba0, target08) == 0x08, "target08 offset");
static_assert(offsetof(ObjE6cba0, size10) == 0x10, "size10 offset");
static_assert(offsetof(ObjE6cba0, holder18) == 0x18, "holder18 offset");

bool Functione6cba0(ObjE6cba0* a_obj);  // compared: 0xe6cba0
