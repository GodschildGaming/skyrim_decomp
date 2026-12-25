// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce9810, OwnerCe9810, FnNotifyCe9810: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OwnerCe9810 {
    std::uint8_t unk00[0x8];
    std::uint8_t sub08[0x20];
    void* target28;
};
static_assert(offsetof(OwnerCe9810, sub08) == 0x8, "");
static_assert(offsetof(OwnerCe9810, target28) == 0x28, "");

void FnNotifyCe9810(void* a_target, void* a_sub, bool a_flag);

void Functionce9810(OwnerCe9810* a_owner);  // compared: 0xce9810
