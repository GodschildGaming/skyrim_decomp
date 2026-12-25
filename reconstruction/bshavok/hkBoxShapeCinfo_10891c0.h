// Source exposure: mixed (community declarations through the included header; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBoxShapeCinfo, hkCylinderShapeCinfo, hkPlaneShapeCinfo, hkTriangleShapeCinfo, hkTransformShapeCinfo: STANDIN GUESS(low); one settings record for each bhk shape class. The function stands right before the merged functions of that class, and the size equals the number that the class returns from its virtual slot 0x2C
// ApplyScale: GUESS(low); named as the merged bhkRigidBodyCinfo::ApplyScale
// hkVector4_10891c0: STANDIN GUESS(low); the merged hkVector4 with a scaling member
// Mul, a_scale, unk00, unk10, center, halfExtents, vertexA, vertexB, vertexC, radius, rotation, translation: GUESS(low)
// hkVector4, quad: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"

// The merged hkVector4 has no member that scales it.
struct hkVector4_10891c0 : public hkVector4
{
    // Multiplies all four floats by the scale.
    void Mul(float a_scale)
    {
        quad[0] *= a_scale;
        quad[1] *= a_scale;
        quad[2] *= a_scale;
        quad[3] *= a_scale;
    }
};
static_assert(sizeof(hkVector4_10891c0) == 0x10, "hkVector4_10891c0 size");

// The settings a box shape is built from.
struct hkBoxShapeCinfo
{
    // Scales the box to another unit of length.
    void ApplyScale(float a_scale);  // compared: 0x10891c0

    std::uint8_t      unk00[0x10];  // 00
    hkVector4_10891c0 halfExtents;  // 10
};
static_assert(offsetof(hkBoxShapeCinfo, halfExtents) == 0x10, "halfExtents offset");
static_assert(sizeof(hkBoxShapeCinfo) == 0x20, "the size that bhkBoxShape returns");

// The settings a cylinder shape is built from.
struct hkCylinderShapeCinfo
{
    // Scales the cylinder to another unit of length.
    void ApplyScale(float a_scale);  // compared: 0x10af760

    std::uint8_t      unk00[0x10];  // 00
    hkVector4_10891c0 vertexA;      // 10
    hkVector4_10891c0 vertexB;      // 20
    float             radius;       // 30
};
static_assert(offsetof(hkCylinderShapeCinfo, vertexB) == 0x20, "vertexB offset");
static_assert(offsetof(hkCylinderShapeCinfo, radius) == 0x30, "radius offset");
static_assert(sizeof(hkCylinderShapeCinfo) == 0x40, "the size that bhkCylinderShape returns");

// The settings a bounded plane shape is built from.
struct hkPlaneShapeCinfo
{
    // Scales the bounds of the plane to another unit of length.
    void ApplyScale(float a_scale);  // compared: 0x10b1160

    std::uint8_t      unk00[0x10];  // 00
    hkVector4_10891c0 unk10;        // 10
    hkVector4_10891c0 center;       // 20
    hkVector4_10891c0 halfExtents;  // 30
};
static_assert(offsetof(hkPlaneShapeCinfo, center) == 0x20, "center offset");
static_assert(offsetof(hkPlaneShapeCinfo, halfExtents) == 0x30, "halfExtents offset");
static_assert(sizeof(hkPlaneShapeCinfo) == 0x40, "the size that bhkPlaneShape returns");

// The settings a triangle shape is built from.
struct hkTriangleShapeCinfo
{
    // Scales the triangle to another unit of length.
    void ApplyScale(float a_scale);  // compared: 0x10b1c00

    std::uint8_t      unk00[0x10];  // 00
    hkVector4_10891c0 vertexA;      // 10
    hkVector4_10891c0 vertexB;      // 20
    hkVector4_10891c0 vertexC;      // 30
};
static_assert(offsetof(hkTriangleShapeCinfo, vertexB) == 0x20, "vertexB offset");
static_assert(offsetof(hkTriangleShapeCinfo, vertexC) == 0x30, "vertexC offset");
static_assert(sizeof(hkTriangleShapeCinfo) == 0x40, "the size that bhkTriangleShape returns");

// The settings a transform shape is built from.
struct hkTransformShapeCinfo
{
    // Scales the position of the child shape to another unit of length.
    void ApplyScale(float a_scale);  // compared: 0x10b35c0

    std::uint8_t      unk00[0x10];  // 00
    hkVector4_10891c0 rotation[3];  // 10
    hkVector4_10891c0 translation;  // 40
};
static_assert(offsetof(hkTransformShapeCinfo, translation) == 0x40, "translation offset");
static_assert(sizeof(hkTransformShapeCinfo) == 0x50, "the size that bhkTransformShape returns");
