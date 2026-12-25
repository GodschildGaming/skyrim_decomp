// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfb310, Owner_cfb310: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_cfb310
{
    std::uint8_t unk00[0x28];
    std::uint32_t field28;
    std::uint32_t field2C;
    std::uint16_t field30;
    std::uint16_t field32;
    std::uint16_t field34;
    std::uint8_t unk36[0x02];
    std::uint32_t field38;
};
static_assert(offsetof(Owner_cfb310, field28) == 0x28, "Owner_cfb310::field28 offset");
static_assert(offsetof(Owner_cfb310, field2C) == 0x2C, "Owner_cfb310::field2C offset");
static_assert(offsetof(Owner_cfb310, field30) == 0x30, "Owner_cfb310::field30 offset");
static_assert(offsetof(Owner_cfb310, field32) == 0x32, "Owner_cfb310::field32 offset");
static_assert(offsetof(Owner_cfb310, field34) == 0x34, "Owner_cfb310::field34 offset");
static_assert(offsetof(Owner_cfb310, field38) == 0x38, "Owner_cfb310::field38 offset");

void Functioncfb310(
    Owner_cfb310* a_owner,
    std::uint32_t a_v28,
    std::uint32_t a_v2C,
    std::uint16_t a_v30,
    std::uint16_t a_v32,
    std::uint16_t a_v34,
    std::uint32_t a_v38);  // compared: 0xcfb310
