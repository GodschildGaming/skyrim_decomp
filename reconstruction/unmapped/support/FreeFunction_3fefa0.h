// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3fefa0, KeyHolder3fefa0, KeyHolder3fefa0::unk00, KeyHolder3fefa0::lookup: GUESS(low) STANDIN; placeholder for the object the function runs on, only what the function uses is declared
// Calleeaa6960: GUESS(low); placeholder for the function at 0xaa6960, not reconstructed in this repository
// a_key, a_mode, a_out, a_self, result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Placeholder for the function at 0xaa6960; the parameter meanings are not yet known.
std::int32_t Calleeaa6960(void* a_self, std::int64_t a_key, std::int32_t a_mode);

// guess: an object that holds a lookup structure at offset 20.
struct KeyHolder3fefa0
{
    std::uint8_t unk00[0x20];  // 00
    std::uint8_t lookup[8];    // 20: passed by address to the callee
};
static_assert(offsetof(KeyHolder3fefa0, lookup) == 0x20, "lookup offset");

// guess: stores whether the callee's result for the key is zero into the byte at the output pointer, and returns that pointer.
std::uint8_t* Function3fefa0(KeyHolder3fefa0* a_self, std::uint8_t* a_out, std::int32_t a_key);  // compared: 0x3fefa0