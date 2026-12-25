// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CollisionObject_105df40, BodyHolder_105df40, Body_105df40, Collidable_105df40, Shape_105df40, GetShapeRadius, GetRadius, a_shape, result, GetCollidable, GetShape, holder, body, collidable, shape, radius, unk00, unk000: GUESS(low) STANDIN
// kGameUnitsPerMetre: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Length of one unit of the physics library in game units.
constexpr float kGameUnitsPerMetre = 69.99125f;

struct Shape_105df40
{
    // The radius of a shape, or zero without one.
    static float GetRadius(const Shape_105df40* a_shape)
    {
        float result = 0.0f;
        if (a_shape) {
            result = a_shape->radius;
        }
        return result;
    }

    std::uint8_t unk00[0x20];  // 00
    float        radius;       // 20
};

struct Collidable_105df40
{
    const Shape_105df40* shape;  // 00
};

struct Body_105df40
{
    std::uint8_t       unk00[0x20];  // 00
    Collidable_105df40 collidable;   // 20
};
static_assert(offsetof(Body_105df40, collidable) == 0x20, "collidable offset");

struct BodyHolder_105df40
{
    // The collision part of the body, or null without a body.
    const Collidable_105df40* GetCollidable() const { return body ? &body->collidable : nullptr; }

    // The shape of the body, or null without a body.
    const Shape_105df40* GetShape() const
    {
        const Shape_105df40*      result = nullptr;
        const Collidable_105df40* collidable = GetCollidable();
        if (collidable) {
            result = collidable->shape;
        }
        return result;
    }

    std::uint8_t  unk00[0x10];  // 00
    Body_105df40* body;         // 10
};
static_assert(offsetof(BodyHolder_105df40, body) == 0x10, "body offset");

class CollisionObject_105df40
{
public:
    float GetShapeRadius() const;

    std::uint8_t        unk000[0x220];  // 000
    BodyHolder_105df40* holder;         // 220
};
static_assert(offsetof(CollisionObject_105df40, holder) == 0x220, "holder offset");
