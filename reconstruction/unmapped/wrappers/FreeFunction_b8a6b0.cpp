// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb8a6b0 Functionb8a6b0
// CI hash: 0xb8a6b0 ?Functionb8a6b0@@YA?AUBoolb8a6b0@@AEBUBufferb8a6b0@@PEAXH@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "FreeFunction_b8a6b0.h"

// Guess: the size of one block, and what the end keeps free.
constexpr std::int32_t kBlockSizeb8a6b0 = 128;
constexpr std::int32_t kReserveb8a6b0 = 16;

// Reports whether the buffer still holds the requested number of blocks.
Boolb8a6b0 Functionb8a6b0(const Bufferb8a6b0& a_buffer, void* a_unused, std::int32_t a_count)
{
    const std::int32_t left = static_cast<std::int32_t>(a_buffer.end - a_buffer.used);
    if (a_buffer.used == a_buffer.limit) {
        ++a_count;
    }
    if (a_count * kBlockSizeb8a6b0 > left - kReserveb8a6b0) {
        return false;
    }
    return true;
}
