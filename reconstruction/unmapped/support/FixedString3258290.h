// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString3258290, kBufferSize, unk00, data, size, capacity, g_fixedString3258290: GUESS(low) STANDIN; the global at 0x3258290, which 0x95ea10 writes text into
#pragma once

#include <cstddef>
#include <cstdint>

// A string that keeps its characters in the object itself. A global one starts as zeros without a constructor.
class FixedString3258290
{
public:
    static constexpr std::uint32_t kBufferSize = 0x104;

    ~FixedString3258290() { data = nullptr; }

    char          unk00[kBufferSize];  // 000
    char*         data;                // 108
    std::uint16_t size;                // 110
    std::uint16_t capacity;            // 112
};
static_assert(offsetof(FixedString3258290, data) == 0x108, "data offset");

extern FixedString3258290 g_fixedString3258290;
