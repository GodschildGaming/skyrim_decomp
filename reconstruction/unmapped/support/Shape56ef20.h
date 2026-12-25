// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Shape56ef20, Shape56ef20::PlaceRelative, Shape56efa0, Vector56ef20, Block56ef20, Function56ef20, Function56efa0, Callee56bca0, Callee56ba40, g_shapeType32049b0: GUESS(low) STANDIN; the classes are not identified, only that the callers pick these functions by the types of two shapes
// x, y, z, type, unk00, unk04, unk08, unk18, unk28, position, a_other, a_origin, a_shape, a_frame, relative: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vector56ef20
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Block56ef20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern const std::uint32_t g_shapeType32049b0;  // data at 0x32049b0

// One kind of shape; all shapes of this kind have one type number.
struct Shape56ef20
{
    // Makes this a copy of a_shape, placed relative to a_origin.
    void PlaceRelative(const Shape56ef20& a_shape, const Vector56ef20& a_origin)
    {
        unk08 = a_shape.unk08;
        type = g_shapeType32049b0;
        unk18 = a_shape.unk18;
        unk04 = a_shape.unk04;
        unk28 = a_shape.unk28;
        position.x = a_shape.position.x - a_origin.x;
        position.y = a_shape.position.y - a_origin.y;
        position.z = a_shape.position.z - a_origin.z;
    }

    std::uint32_t type;     // 00
    std::uint32_t unk04;    // 04
    Block56ef20 unk08;      // 08
    Block56ef20 unk18;      // 18
    float unk28;            // 28
    Vector56ef20 position;  // 2C
};
static_assert(offsetof(Shape56ef20, position) == 0x2C, "Shape56ef20::position offset");
static_assert(sizeof(Shape56ef20) == 0x38, "Shape56ef20 size");

// Another kind of shape.
struct Shape56efa0
{
    std::uint32_t type;     // 00
    std::uint32_t unk04;    // 04
    Block56ef20 unk08;      // 08
    Block56ef20 unk18;      // 18
    Vector56ef20 position;  // 28
};
static_assert(offsetof(Shape56efa0, position) == 0x28, "Shape56efa0::position offset");

void Callee56bca0(const Shape56ef20& a_shape, const std::uint32_t* a_frame);  // callee at 0x56bca0
void Callee56ba40(const Shape56ef20& a_shape, const std::uint32_t* a_frame);  // callee at 0x56ba40

void Function56ef20(const Shape56ef20& a_shape, const Shape56ef20& a_other);  // compared: 0x56ef20
void Function56efa0(const Shape56ef20& a_shape, const Shape56efa0& a_other);  // compared: 0x56efa0
