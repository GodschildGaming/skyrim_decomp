// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1185d80 Function1185d80
// Adapted bodies: none
#include "FreeFunction_1185d80.h"

// Adjusts a_base + a_value by subtracting the aligned block count derived from align10 and shift18.
std::uint64_t Function1185d80(const Obj1185d80* a_obj, std::uint64_t a_base, std::uint64_t a_value)
{
    const std::uint64_t align = a_obj->align10;
    const std::uint8_t shift = static_cast<std::uint8_t>(a_obj->shift18 + 3u);
    const std::uint64_t blocks = ((a_value - 1ull) + (align << 3)) >> shift;
    const std::uint64_t aligned = (blocks + (align - 1ull)) & (0ull - align);
    return a_value + (a_base - aligned);
}
