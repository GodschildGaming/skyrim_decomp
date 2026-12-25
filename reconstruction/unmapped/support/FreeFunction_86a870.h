// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function86a870, Vec2_86a870, Vec3_86a870, ActorVTable_86a870, Actor_86a870: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec2_86a870
{
    float x;
    float y;
};
static_assert(offsetof(Vec2_86a870, x) == 0x00, "Vec2_86a870::x offset");
static_assert(offsetof(Vec2_86a870, y) == 0x04, "Vec2_86a870::y offset");

struct Vec3_86a870
{
    float x;
    float y;
    float z;
};
static_assert(offsetof(Vec3_86a870, x) == 0x00, "Vec3_86a870::x offset");
static_assert(offsetof(Vec3_86a870, y) == 0x04, "Vec3_86a870::y offset");
static_assert(offsetof(Vec3_86a870, z) == 0x08, "Vec3_86a870::z offset");

struct Actor_86a870;

struct ActorVTable_86a870
{
    std::uint8_t unk00[0x430];
    void (*getDirection)(Actor_86a870* self, Vec3_86a870* outDir);
};
static_assert(offsetof(ActorVTable_86a870, getDirection) == 0x430, "ActorVTable_86a870::getDirection offset");

struct Actor_86a870
{
    const ActorVTable_86a870* vtable;
    std::uint8_t unk08[0x4C];
    float posX;
    float posY;
};
static_assert(offsetof(Actor_86a870, vtable) == 0x00, "Actor_86a870::vtable offset");
static_assert(offsetof(Actor_86a870, posX) == 0x54, "Actor_86a870::posX offset");
static_assert(offsetof(Actor_86a870, posY) == 0x58, "Actor_86a870::posY offset");

/// Return true when target lies behind actor along its horizontal direction vector.
bool Function86a870(Actor_86a870* actor, const Vec2_86a870* target);
