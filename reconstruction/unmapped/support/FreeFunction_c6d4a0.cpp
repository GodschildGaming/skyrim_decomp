// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: WriteSigned_c6d4a0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc6d4a0 WriteSigned_c6d4a0
// CI hash: 0xc6d4a0 ?WriteSigned_c6d4a0@@YAXPEAUStreamWriterAb7940@@_J@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_c_o2.cpp:137
// Adapted bodies: WriteSigned_c6d4a0.
// CrashLogger lists 0xc6d4a0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "FreeFunction_c6d4a0.h"

// The smallest number has no positive counterpart, so its first byte is written separately.
void WriteSigned_c6d4a0(StreamWriterAb7940* a_writer, std::int64_t a_value)
{
    constexpr std::uint8_t kMore = 0x80;
    constexpr std::uint8_t kLowBits = 0x7f;
    std::uint64_t encoded;
    if (a_value == INT64_MIN) {
        a_writer->WriteByte(kMore | 1);
        encoded = 0x200000000000000ULL;
    } else if (a_value < 0) {
        encoded = static_cast<std::uint64_t>(-a_value);
        encoded = (encoded << 1) | 1;
    } else {
        encoded = static_cast<std::uint64_t>(a_value) << 1;
    }
    std::uint8_t byte = static_cast<std::uint8_t>(encoded);
    encoded >>= 7;
    byte &= kLowBits;
    while (encoded != 0) {
        byte |= kMore;
        a_writer->WriteByte(byte);
        byte = static_cast<std::uint8_t>(encoded);
        encoded >>= 7;
        byte &= kLowBits;
    }
    a_writer->WriteByte(byte);
}
