// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x1286ae0 (unmapped/support/Obj1286ae0); fields, callees and constants from this function's own listing.
// Functionfd6530, SharedObjectfd6530, unk000, entries, entryCount, unk11C, unk120: GUESS(low) STANDIN; the table that 0xfd5e10 installs in the object belongs to BSResource::EntryDB for textures; the array fields are those that 0xfd6180 walks
// g_TinyLeafGlobal31a4fb0: STANDIN GUESS(low); declared in the merged FreeFunction_fd6590.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_fd6590.h"

// A view of the shared object that the merged header declares without a type.
struct SharedObjectfd6530
{
    std::uint8_t unk000[0x110];  // 000
    void** entries;              // 110
    std::uint32_t entryCount;    // 118
    std::uint32_t unk11C;        // 11C
    std::uint32_t unk120;        // 120
};
static_assert(offsetof(SharedObjectfd6530, unk120) == 0x120, "SharedObjectfd6530::unk120 offset");

bool Functionfd6530();
