// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe1a250 Functione1a250
// Adapted bodies: none
#include "FreeFunction_e1a250.h"

// Reads an unaligned little-endian 16-bit value at stride 8 from holder50->bytes00, or returns 0xFFFFFFFF if out of range.
std::uint32_t Functione1a250(const OwnerE1a250* a_self, std::uint32_t a_index)
{
    if (a_index < a_self->count58) {
        const std::uint32_t byteOffset = a_self->baseOffset5C + a_index * 8u;
        const std::uint8_t* data = a_self->holder50->bytes00;
        const std::uint32_t lo = data[byteOffset];
        const std::uint32_t hi = data[byteOffset + 1u];
        return (hi << 8u) | lo;
    }
    return 0xFFFFFFFFu;
}
