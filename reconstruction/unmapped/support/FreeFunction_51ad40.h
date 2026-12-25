// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function51ad40, Obj51ad40, g_vtable51ad40, a_self, a_owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj51ad40
{
    const void* vtable00;      // 00
    void* owner08;             // 08
    std::uint32_t state10;     // 10
    std::uint8_t flag14;       // 14
    std::uint8_t unk15[0x03];  // 15
    std::uint64_t data18;      // 18
};
static_assert(offsetof(Obj51ad40, owner08) == 0x08, "owner08 offset");
static_assert(offsetof(Obj51ad40, state10) == 0x10, "state10 offset");
static_assert(offsetof(Obj51ad40, flag14) == 0x14, "flag14 offset");
static_assert(offsetof(Obj51ad40, data18) == 0x18, "data18 offset");

extern const void* const g_vtable51ad40[];

Obj51ad40* Function51ad40(Obj51ad40* a_self, void* a_owner);  // compared: 0x51ad40
