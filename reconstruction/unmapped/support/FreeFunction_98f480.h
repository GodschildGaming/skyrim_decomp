// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function98f480, Obj98f480, CallCf6f40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj98f480
{
    std::uint8_t unk00[0x30];  // 0x00
    void* iface30;             // 0x30
    std::uint8_t unk38[0x08];  // 0x38
    void* handle40;            // 0x40
    std::uint8_t unk48[0x08];  // 0x48
    std::uint64_t f50;         // 0x50
    std::uint64_t f58;         // 0x58
    std::uint8_t unk60;        // 0x60
    std::uint8_t f61;          // 0x61
};
static_assert(offsetof(Obj98f480, iface30) == 0x30, "iface30 offset");
static_assert(offsetof(Obj98f480, handle40) == 0x40, "handle40 offset");
static_assert(offsetof(Obj98f480, f50) == 0x50, "f50 offset");
static_assert(offsetof(Obj98f480, f58) == 0x58, "f58 offset");
static_assert(offsetof(Obj98f480, f61) == 0x61, "f61 offset");

void CallCf6f40(void* a_iface, void* a_handle, std::uint32_t a_a, std::int32_t a_b);  // 0xcf6f40

void Function98f480(Obj98f480* a_obj, bool a_notify);  // compared: 0x98f480
