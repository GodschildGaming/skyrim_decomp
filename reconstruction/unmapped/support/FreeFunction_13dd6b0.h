// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13dd6b0, Guard13dd6b0, Target13dd6b0, Alloc13dd6b0, Owner13dd6b0, AllocateShared13dc4e0, unk00, weak150, unk160, field190, unk198, lock1A0, a_lock, a_arg1, a_arg2, a_alloc, a_owner, a_arg, a_field, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Guard13dd6b0
{
    Guard13dd6b0(void* a_lock, std::uint32_t a_arg1, std::uint32_t a_arg2);
    ~Guard13dd6b0();

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Guard13dd6b0) == 0x18, "Guard13dd6b0 size");

struct Target13dd6b0
{
};

struct Alloc13dd6b0
{
};

struct Owner13dd6b0
{
    std::shared_ptr<Target13dd6b0> Function13dd6b0(void* a_arg);  // compared: 0x13dd6b0

    std::uint8_t unk00[0x150];              // 000
    std::weak_ptr<Target13dd6b0> weak150;   // 150
    std::uint8_t unk160[0x30];              // 160
    void* field190;                         // 190
    std::uint8_t unk198[0x08];              // 198
    std::uint8_t lock1A0[0x10];             // 1A0
};
static_assert(offsetof(Owner13dd6b0, weak150) == 0x150, "weak150 offset");
static_assert(offsetof(Owner13dd6b0, field190) == 0x190, "field190 offset");
static_assert(offsetof(Owner13dd6b0, lock1A0) == 0x1A0, "lock1A0 offset");

std::shared_ptr<Target13dd6b0> AllocateShared13dc4e0(
    const Alloc13dd6b0& a_alloc,
    Owner13dd6b0* const& a_owner,
    void* const& a_arg,
    void* const& a_field);
