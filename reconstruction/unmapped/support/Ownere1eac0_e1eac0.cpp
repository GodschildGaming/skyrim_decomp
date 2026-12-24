// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe1eac0 Ownere1eac0::DecodePackedValue
// Adapted bodies: none.
// CI hash: 0xe1eac0 ?DecodePackedValue@Ownere1eac0@@QEBAIIPEAI@Z
#include "Ownere1eac0_e1eac0.h"

// Reads the packed value that starts at the given byte index: the two low bits of the first byte
// give the number of bytes (1 to 4) and the remaining bits, followed by the later bytes, are the
// value, stored through the out pointer. Returns the number of bytes used.
std::uint32_t Ownere1eac0::DecodePackedValue(std::uint32_t index, std::uint32_t* out) const
{
    const std::uint8_t* data = source->bytes;
    std::uint32_t first = data[index];
    switch (first & 3) {
    case 0:
        *out = first >> 2;
        return 1;
    case 1:
        *out = (static_cast<std::uint32_t>(data[index + 1]) << 6) | (first >> 2);
        return 2;
    case 2:
        *out = (((static_cast<std::uint32_t>(data[index + 2]) << 8) | data[index + 1]) << 6) | (first >> 2);
        return 3;
    default:
        *out = (((((static_cast<std::uint32_t>(data[index + 3]) << 8) | data[index + 2]) << 8) | data[index + 1]) << 6) | (first >> 2);
        return 4;
    }
}
