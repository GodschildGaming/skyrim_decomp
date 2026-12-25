// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function863810: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_863810 {
    float x;
    float y;
    float z;
};
static_assert(offsetof(Vec3_863810, x) == 0x0, "Vec3_863810::x offset");
static_assert(offsetof(Vec3_863810, y) == 0x4, "Vec3_863810::y offset");
static_assert(offsetof(Vec3_863810, z) == 0x8, "Vec3_863810::z offset");

struct Plane863810 {
    std::uint8_t unk00[0x18];
    Vec3_863810 origin18;
    std::uint8_t unk24[0x34];
    Vec3_863810 normal58;
};
static_assert(offsetof(Plane863810, origin18) == 0x18, "Plane863810::origin18 offset");
static_assert(offsetof(Plane863810, normal58) == 0x58, "Plane863810::normal58 offset");

bool Function863810(const Plane863810* a_plane, const Vec3_863810* a_point);  // compared: 0x863810
