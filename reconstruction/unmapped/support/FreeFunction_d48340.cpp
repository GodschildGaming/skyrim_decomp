// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd48340 Functiond48340
// Adapted bodies: none.
#include "FreeFunction_d48340.h"

namespace
{
    // Reads a big-endian 16-bit value from a_bytes + 1 (or +9 if a_bytes[0] is negative).
    inline std::uint16_t ReadPair(const std::uint8_t* a_bytes)
    {
        const std::size_t offset = (static_cast<std::int8_t>(a_bytes[0]) < 0) ? 0x8 : 0x0;
        const std::uint16_t high = a_bytes[offset + 2];
        const std::uint16_t low = a_bytes[offset + 1];
        return static_cast<std::uint16_t>((high << 8) | low);
    }
}

// Reads a big-endian 16-bit value from offset 0x09 (when header08 >= 0) or 0x11 (when header08 < 0).
std::uint16_t Functiond48340(const Objd48340* a_obj)
{
    // NOTE: original function does not check a_obj for null.
    return ReadPair(reinterpret_cast<const std::uint8_t*>(&a_obj->header08));
}
