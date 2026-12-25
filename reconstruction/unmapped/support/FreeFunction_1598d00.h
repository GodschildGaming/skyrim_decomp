// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1598d00, Packet1598d00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Packet1598d00 {
    std::uint32_t kind00;
    std::uint32_t code04;
    std::uint32_t count08;
    std::uint8_t unk0C[0x04];
    void* arg10;
    void* arg18;
    void* arg20;
    std::uint32_t flag28;
};
static_assert(offsetof(Packet1598d00, kind00) == 0x00, "kind00 offset");
static_assert(offsetof(Packet1598d00, code04) == 0x04, "code04 offset");
static_assert(offsetof(Packet1598d00, count08) == 0x08, "count08 offset");
static_assert(offsetof(Packet1598d00, arg10) == 0x10, "arg10 offset");
static_assert(offsetof(Packet1598d00, arg18) == 0x18, "arg18 offset");
static_assert(offsetof(Packet1598d00, arg20) == 0x20, "arg20 offset");
static_assert(offsetof(Packet1598d00, flag28) == 0x28, "flag28 offset");

Packet1598d00* Function1598d00(Packet1598d00* a_packet, void* a_arg1, void* a_arg2, void* a_arg3);  // compared: 0x1598d00
