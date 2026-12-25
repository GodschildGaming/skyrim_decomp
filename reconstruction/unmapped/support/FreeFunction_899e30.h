// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function899e30, Owner_899e30, Info_899e30, Node_899e30, Sub_899e30, Coords_899e30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Info_899e30
{
    std::uint8_t unk00[0x58];
    std::uint32_t tag58;
};
static_assert(offsetof(Info_899e30, tag58) == 0x58, "Info_899e30::tag58 offset");

struct Sub_899e30
{
    std::uint8_t unk00[0x40];
    std::uint32_t flags40;
};
static_assert(offsetof(Sub_899e30, flags40) == 0x40, "Sub_899e30::flags40 offset");

struct Node_899e30
{
    std::uint8_t unk00[0x120];
    Sub_899e30* sub120;
};
static_assert(offsetof(Node_899e30, sub120) == 0x120, "Node_899e30::sub120 offset");

struct Owner_899e30
{
    std::uint8_t unk00[0x18];
    Info_899e30* info18;
    std::uint8_t unk20[0x30];
    Node_899e30* node50;
};
static_assert(offsetof(Owner_899e30, info18) == 0x18, "Owner_899e30::info18 offset");
static_assert(offsetof(Owner_899e30, node50) == 0x50, "Owner_899e30::node50 offset");

struct Coords_899e30
{
    std::uint8_t unk00[0x10];
    float x10;
    float y14;
};
static_assert(offsetof(Coords_899e30, x10) == 0x10, "Coords_899e30::x10 offset");
static_assert(offsetof(Coords_899e30, y14) == 0x14, "Coords_899e30::y14 offset");

std::uint32_t Function899e30(const Owner_899e30* a_owner, const Coords_899e30* a_coords);  // compared: 0x899e30
