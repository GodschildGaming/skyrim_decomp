// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1597040 Function1597040
#include "FreeFunction_1597040.h"

static inline void SwapByte1597040(std::uint8_t& a_lo, std::uint8_t& a_hi)
{
    std::uint8_t hi = a_hi;
    std::uint8_t lo = a_lo;
    a_lo = hi;
    a_hi = lo;
}

static inline void SwapWordBytes1597040(WordBytes1597040* a_word)
{
    SwapByte1597040(a_word->b[0], a_word->b[3]);
    SwapByte1597040(a_word->b[1], a_word->b[2]);
}

// Reverses byte order of the leading count word and each subsequent 4-byte item in a_packet.
void Function1597040(Packet1597040* a_packet)
{
    // NOTE: original dereferences a_packet without null check.
    SwapWordBytes1597040(&a_packet->count.bytes);
    for (std::uint32_t i = 0; i < a_packet->count.value; ++i) {
        SwapWordBytes1597040(&a_packet->firstItem + i);
    }
}
