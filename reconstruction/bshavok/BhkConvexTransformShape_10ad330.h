// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BhkConvexTransformShape_10ad330: GUESS(low) STANDIN; the shape with a child and a transform next to the units of bhkConvexTransformShape
// ConvexTransformShapeData_10ad330, ConvexTransformShapeValues_10ad330: GUESS(low) STANDIN
// ChildTransform10ad330, TransformRow10ad330, x, y, z, w, rotation, translation, GetShapeData, GetValues, GetChildShape, GetTransform, childShape, transform, a_out: GUESS(low) STANDIN
// g_identityTransform325a850: GUESS(low) STANDIN; g_identityTransform of bshavok/CinfoTransform.h with the type used here
#pragma once

#include <cstddef>

#include "BhkConvexShape_1083d00.h"

struct TransformRow10ad330
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
    float w;  // C
};

// Rotation and translation of a child shape.
struct ChildTransform10ad330
{
    TransformRow10ad330 rotation[3];  // 00
    TransformRow10ad330 translation;  // 30
};
static_assert(sizeof(ChildTransform10ad330) == 0x40, "transform size");

extern const ChildTransform10ad330 g_identityTransform325a850;  // data at 0x325a850

// The Havok shape: a convex shape that places a child shape with a transform.
struct ConvexTransformShapeData_10ad330 : ConvexShapeData
{
    std::uint64_t unk28;              // 28
    void* childShape;                 // 30
    std::uint64_t unk38;              // 38
    ChildTransform10ad330 transform;  // 40
};
static_assert(offsetof(ConvexTransformShapeData_10ad330, childShape) == 0x30, "child shape offset");
static_assert(offsetof(ConvexTransformShapeData_10ad330, transform) == 0x40, "transform offset");

// The values of a convex shape, followed by the child and its transform.
struct ConvexTransformShapeValues_10ad330 : ShapeValues
{
    void* childShape;                 // 08
    ChildTransform10ad330 transform;  // 10
};
static_assert(offsetof(ConvexTransformShapeValues_10ad330, childShape) == 0x08, "child value offset");

class BhkConvexTransformShape_10ad330 : public BhkConvexShape
{
public:
    // The wrapped Havok shape, or null.
    const ConvexTransformShapeData_10ad330* GetShapeData() const
    {
        return static_cast<const ConvexTransformShapeData_10ad330*>(shape);
    }

    // The child of the Havok shape, or null without one.
    void* GetChildShape() const
    {
        return GetShapeData() ? GetShapeData()->childShape : nullptr;
    }

    // The transform of the child, or the identity when there is no Havok shape.
    const ChildTransform10ad330& GetTransform() const
    {
        return GetShapeData() ? GetShapeData()->transform : g_identityTransform325a850;
    }

    void GetValues(ConvexTransformShapeValues_10ad330* a_out);  // compared: 0x10ad330
};
