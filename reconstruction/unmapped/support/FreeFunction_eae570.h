// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneae570, TargetVtableEae570, TargetEae570, HolderEae570, g_holder3281328: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TargetVtableEae570
{
    std::uint8_t unk00[0x48];                  // 0x00
    void (*dispatch48)(void* a_self, void* a_arg);  // 0x48
};
static_assert(offsetof(TargetVtableEae570, dispatch48) == 0x48, "dispatch48 offset");

struct TargetEae570
{
    const TargetVtableEae570* vtable00;  // 0x00
};

struct HolderEae570
{
    TargetEae570* target00;  // 0x00
};

extern HolderEae570* g_holder3281328;

void Functioneae570(void* a_arg);  // compared: 0xeae570
