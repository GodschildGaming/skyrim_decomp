// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1577290, Inner1577290, Payload1577290, Node1577290, Owner1577290: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1577290 {
    std::uint8_t unk00[0x34];
    std::int32_t value34;
};
static_assert(offsetof(Inner1577290, value34) == 0x34, "value34 offset");

struct Payload1577290 {
    std::uint8_t unk00[0x128];
    Inner1577290* inner128;
};
static_assert(offsetof(Payload1577290, inner128) == 0x128, "inner128 offset");

struct Node1577290 {
    Node1577290* next;
    std::uint8_t unk08[0x08];
    Payload1577290* payload10;
};
static_assert(offsetof(Node1577290, next) == 0x0, "next offset");
static_assert(offsetof(Node1577290, payload10) == 0x10, "payload10 offset");

struct Owner1577290 {
    std::uint8_t unk00[0x68];
    Node1577290* head68;
};
static_assert(offsetof(Owner1577290, head68) == 0x68, "head68 offset");

void Function1577290(Owner1577290* a_owner);  // compared: 0x1577290
