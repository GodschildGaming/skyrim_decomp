// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CollisionObject_1048340, PhysicsBody_1048340, Collidable_1048340, SetCollisionEnabled, SetFilterInfo66cea0, a_enabled, a_info, body, collidable, filterInfo, unk00, kNoCollision, info: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The part of a body that takes part in collisions.
struct Collidable_1048340
{
    std::uint8_t  unk00[0x2C];  // 00
    std::uint32_t filterInfo;   // 2C
};
static_assert(offsetof(Collidable_1048340, filterInfo) == 0x2C, "filter information offset");

struct PhysicsBody_1048340
{
    std::uint8_t       unk00[0x20];  // 00
    Collidable_1048340 collidable;   // 20
};

// Wraps a body of the physics library.
class CollisionObject_1048340
{
public:
    void SetCollisionEnabled(bool a_enabled);
    void SetFilterInfo66cea0(std::uint32_t a_info);  // callee at 0x66cea0

    std::uint8_t         unk00[0x10];  // 00
    PhysicsBody_1048340* body;         // 10
};
static_assert(offsetof(CollisionObject_1048340, body) == 0x10, "body offset");
