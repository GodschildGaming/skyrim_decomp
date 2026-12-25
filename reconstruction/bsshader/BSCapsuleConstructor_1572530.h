// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSShapeConstructor, BSCapsuleConstructor, BSSphereConstructor, BSFlatQuadConstructor, BSDiskConstructor: EXE_RTTI
// Unk_01, Unk_02, extentX, extentY, radius, halfLength, segments, startAngle, sweepAngle: GUESS(low)
// AddCapsule, AddSphere, AddFlatQuad, AddDisk, AddIndexedShape, AddSphereShape: GUESS(low)
#pragma once

#include <cstdint>

// Describes a debug shape; each derived class fills in the shape's own measures.
class BSShapeConstructor
{
public:
    virtual ~BSShapeConstructor();  // 00; callee at 0x158fb70, declared only
    virtual void Unk_01();          // 01
    virtual void Unk_02();          // 02
};

class BSCapsuleConstructor : public BSShapeConstructor
{
public:
    BSCapsuleConstructor(float a_radius, float a_halfLength, std::uint32_t a_segments) :
        radius(a_radius),
        halfLength(a_halfLength),
        segments(a_segments)
    {
    }

    float radius;            // 08
    float halfLength;        // 0C
    std::uint32_t segments;  // 10
};

class BSSphereConstructor : public BSShapeConstructor
{
public:
    BSSphereConstructor(float a_radius, std::uint32_t a_segments) :
        radius(a_radius),
        segments(a_segments)
    {
    }

    float radius;            // 08
    std::uint32_t segments;  // 0C
};

class BSFlatQuadConstructor : public BSShapeConstructor
{
public:
    BSFlatQuadConstructor(float a_extentX, float a_extentY) :
        extentX(a_extentX),
        extentY(a_extentY)
    {
    }

    float extentX;  // 08
    float extentY;  // 0C
};

class BSDiskConstructor : public BSShapeConstructor
{
public:
    BSDiskConstructor(float a_radius, float a_startAngle, float a_sweepAngle, std::uint32_t a_segments) :
        radius(a_radius),
        startAngle(a_startAngle),
        sweepAngle(a_sweepAngle),
        segments(a_segments)
    {
    }

    float radius;            // 08
    float startAngle;        // 0C
    float sweepAngle;        // 10
    std::uint32_t segments;  // 14
};

// The three pointers are handed on as they come; what they point to is not known.
void AddIndexedShape(void* a_owner, BSShapeConstructor* a_shape, void* a_first, void* a_second, void* a_third);  // callee at 0x1572e80, declared only
void AddSphereShape(void* a_owner, BSShapeConstructor* a_shape, void* a_first, void* a_second, void* a_third);   // callee at 0x1572fd0, declared only

void AddCapsule(void* a_owner, float a_radius, float a_halfLength, void* a_first, void* a_second, void* a_third);  // compared: 0x1572530
void AddSphere(void* a_owner, float a_radius, void* a_first, void* a_second, void* a_third, std::uint32_t a_segments);  // compared: 0x15723f0
void AddFlatQuad(void* a_owner, float a_extentX, float a_extentY, void* a_first, void* a_second, void* a_third);  // compared: 0x1572db0
void AddDisk(void* a_owner, float a_radius, void* a_first, void* a_second, void* a_third);  // compared: 0x1572e10
