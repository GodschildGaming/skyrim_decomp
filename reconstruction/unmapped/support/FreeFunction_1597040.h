// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1597040, WordBytes1597040, Packet1597040, SwapByte1597040, SwapWordBytes1597040, b, value, bytes, count, firstItem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WordBytes1597040
{
    std::uint8_t b[4]; // 00
};
static_assert(sizeof(WordBytes1597040) == 0x04, "WordBytes1597040 size");

struct Packet1597040
{
    union
    {
        std::uint32_t value;
        WordBytes1597040 bytes;
    } count;                    // 00
    WordBytes1597040 firstItem; // 04
};
static_assert(offsetof(Packet1597040, count) == 0x00, "Packet1597040::count");
static_assert(offsetof(Packet1597040, firstItem) == 0x04, "Packet1597040::firstItem");

void Function1597040(Packet1597040* a_packet);
