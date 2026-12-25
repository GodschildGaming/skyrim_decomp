// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2b610, Owner_d2b610, Entry_d2b610, Sub_d2b610: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_d2b610
{
    std::uint8_t unk00;
    std::uint8_t lo01;
    std::uint8_t hi02;
};
static_assert(offsetof(Sub_d2b610, lo01) == 0x01, "Sub_d2b610::lo01 offset");
static_assert(offsetof(Sub_d2b610, hi02) == 0x02, "Sub_d2b610::hi02 offset");

struct Entry_d2b610
{
    Sub_d2b610* sub00;
    std::uint32_t base08;
    std::uint32_t unk0C;
};
static_assert(offsetof(Entry_d2b610, sub00) == 0x00, "Entry_d2b610::sub00 offset");
static_assert(offsetof(Entry_d2b610, base08) == 0x08, "Entry_d2b610::base08 offset");
static_assert(sizeof(Entry_d2b610) == 0x10, "Entry_d2b610 size");

struct Owner_d2b610
{
    std::uint8_t unk00[0x148];
    Entry_d2b610* entries148;
    std::uint64_t count150;
};
static_assert(offsetof(Owner_d2b610, entries148) == 0x148, "Owner_d2b610::entries148 offset");
static_assert(offsetof(Owner_d2b610, count150) == 0x150, "Owner_d2b610::count150 offset");

bool Functiond2b610(const Owner_d2b610* a_owner, std::int32_t a_index);  // compared: 0xd2b610
