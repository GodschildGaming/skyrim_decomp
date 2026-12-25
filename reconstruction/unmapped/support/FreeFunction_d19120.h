// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond19120, TargetVtableD19120, TargetD19120, ObjD19120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TargetVtableD19120
{
    std::uint8_t unk00[0x38];                                                          // 0x00
    void (*dispatch38)(void* a_self, void* a_arg, void* a_extra, std::uint8_t a_flag); // 0x38
};
static_assert(offsetof(TargetVtableD19120, dispatch38) == 0x38, "dispatch38 offset");

struct TargetD19120
{
    const TargetVtableD19120* vtable00;  // 0x00
};

struct ObjD19120
{
    std::uint8_t unk00[0x08];  // 0x00
    TargetD19120* target08;    // 0x08
    void* arg10;               // 0x10
    std::uint8_t force18;      // 0x18
    std::uint8_t clear19;      // 0x19
};
static_assert(offsetof(ObjD19120, target08) == 0x08, "target08 offset");
static_assert(offsetof(ObjD19120, arg10) == 0x10, "arg10 offset");
static_assert(offsetof(ObjD19120, force18) == 0x18, "force18 offset");
static_assert(offsetof(ObjD19120, clear19) == 0x19, "clear19 offset");

void Functiond19120(ObjD19120* a_obj, void* a_extra, void* a_unused, std::uint8_t a_flag);  // compared: 0xd19120
