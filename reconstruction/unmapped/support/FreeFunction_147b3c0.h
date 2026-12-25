// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handle and its record are from the merged header FreeFunction_147b3e0.h in unmapped/support
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Function147b3c0, Function1485970, a_handle: GUESS(low)
// Handle1485970, Holder1485970, Target1485970, holder, target, unk0000, handle1A0, unk01A8, flag1268: GUESS(low) STANDIN; the classes are unknown
// Owner147b3e0, Target147b3e0, Entry147b3e0, unk00, unk1D0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "FreeFunction_147b3e0.h"

// The object behind the second kind of handle.
struct Target1485970
{
    std::uint8_t      unk0000[0x1A0];   // 0000
    Owner147b3e0      handle1A0;        // 01A0, the function at 0x1485990 passes it to 0x147b3c0
    std::uint8_t      unk01A8[0x10C0];  // 01A8
    std::atomic<bool> flag1268;         // 1268, a flag shared between threads: 0x147cf00 sets it with an atomic exchange
};
static_assert(offsetof(Target1485970, handle1A0) == 0x1A0, "Target1485970::handle1A0 offset");
static_assert(offsetof(Target1485970, flag1268) == 0x1268, "Target1485970::flag1268 offset");

struct Holder1485970
{
    Target1485970* target;  // 00
};

// Reaches its object through a holder, which may be empty.
struct Handle1485970
{
    Holder1485970* holder;  // 00
};

bool Function147b3c0(const Owner147b3e0* a_handle);   // compared: 0x147b3c0
bool Function1485970(const Handle1485970* a_handle);  // compared: 0x1485970
