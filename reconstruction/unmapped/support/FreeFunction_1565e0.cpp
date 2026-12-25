// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1565e0 Function1565e0
// Adapted bodies: none
#include "FreeFunction_1565e0.h"

#include <cstring>

// Sets or clears bit a_bit in a_self->bits10, lazily acquiring and zeroing a 23-byte bitset buffer when setting a bit.
void Function1565e0(Self_1565e0* a_self, std::uint32_t a_bit, bool a_set)
{
    // NOTE: original function does not check a_self or the buffer returned by Acquire_1565e0() for null.
    const std::uint32_t byteIdx = a_bit >> 3;
    if (byteIdx >= 0x17u) {
        return;
    }
    if (!a_set && a_self->bits10 == nullptr) {
        return;
    }
    if (a_self->bits10 == nullptr) {
        if (g_initState_1565e0 != 2u) {
            InitPool_1565e0(&g_pool_1565e0, &g_initState_1565e0);
        }
        std::uint8_t* const buf = Acquire_1565e0(&g_pool_1565e0, 0x17u, 0u, 0u);
        a_self->bits10 = buf;
        std::memset(buf, 0, 0x17u);
    }
    const std::uint8_t mask = static_cast<std::uint8_t>(1u << (a_bit & 7u));
    a_self->bits10[byteIdx] = a_set
        ? static_cast<std::uint8_t>(a_self->bits10[byteIdx] | mask)
        : static_cast<std::uint8_t>(a_self->bits10[byteIdx] & static_cast<std::uint8_t>(~mask));
}
