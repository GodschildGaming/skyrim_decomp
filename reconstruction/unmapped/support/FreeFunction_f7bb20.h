// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf7bb20, Vec3F7bb20, OwnerF7bb20, x00, y04, z08, unk00, ptr20, unk28, vec30, unk3C, flag50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3F7bb20 {
    std::uint32_t x00;
    std::uint32_t y04;
    std::uint32_t z08;
};
static_assert(offsetof(Vec3F7bb20, y04) == 0x04, "Vec3F7bb20::y04 offset");
static_assert(offsetof(Vec3F7bb20, z08) == 0x08, "Vec3F7bb20::z08 offset");

struct OwnerF7bb20 {
    std::uint8_t unk00[0x20];
    void* ptr20;
    std::uint8_t unk28[0x08];
    Vec3F7bb20 vec30;
    std::uint8_t unk3C[0x14];
    std::uint32_t flag50;
};
static_assert(offsetof(OwnerF7bb20, ptr20) == 0x20, "OwnerF7bb20::ptr20 offset");
static_assert(offsetof(OwnerF7bb20, vec30) == 0x30, "OwnerF7bb20::vec30 offset");
static_assert(offsetof(OwnerF7bb20, flag50) == 0x50, "OwnerF7bb20::flag50 offset");

void Functionf7bb20(OwnerF7bb20* a_self, const Vec3F7bb20* a_vec);  // compared: 0xf7bb20
