// Source exposure: mixed (names from the 2013 map; CrashLogger PDB types; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// BGSPrimitive, BGSPrimitivePlane, BGSPrimitiveBox, BGSPrimitiveLine, BGSPrimitiveSphere: EXE_RTTI
// PRIMITIVE_TYPE, SetColor, SetRadii, IsInside, MakeMultiBoundShape, MakeOcclusionBox, MakeOcclusionPlane, MakePortal: SYMBOLS(tesv-2013-map); return and parameter types from the decorated names
// BGSPrimitive::bounds: CRASHLOGGER_PDB(59818@2026.10.24)
// type, kBox, kSphere, kPlane, kLine, a_color, a_radii, a_point, a_center: GUESS(low); each value is the one the constructor of that shape stores
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../generated/crashlogger_pdb/types/NiPoint3.h"

class BSMultiBoundShape;
class BSOcclusionBox;
class BSOcclusionPlane;
class BSPortal;
class NiColorA;

// The merged partial declarations of these classes lack the shape field, the constructors and most virtual functions.
class BGSPrimitive
{
public:
    enum PRIMITIVE_TYPE : std::uint32_t
    {
        kBox = 1,
        kSphere = 2,
        kPlane = 3,
        kLine = 4
    };

    BGSPrimitive() : bounds() {}

    virtual ~BGSPrimitive();  // 00
    virtual void SetColor(NiColorA& a_color) = 0;  // 01
    virtual void SetRadii(NiPoint3& a_radii) = 0;  // 02
    virtual bool IsInside(const NiPoint3& a_point) const = 0;  // 03
    virtual BSMultiBoundShape* MakeMultiBoundShape(NiPoint3& a_center);  // 04

    PRIMITIVE_TYPE type;  // 08
    NiPoint3 bounds;  // 0C
};
static_assert(offsetof(BGSPrimitive, type) == 0x08, "BGSPrimitive::type offset");
static_assert(offsetof(BGSPrimitive, bounds) == 0x0C, "BGSPrimitive::bounds offset");
static_assert(sizeof(BGSPrimitive) == 0x18, "BGSPrimitive size");

class BGSPrimitivePlane : public BGSPrimitive
{
public:
    BGSPrimitivePlane();  // compared: 0x212f90

    void SetColor(NiColorA& a_color) override;  // 01
    void SetRadii(NiPoint3& a_radii) override;  // 02
    bool IsInside(const NiPoint3& a_point) const override;  // 03
    virtual BSOcclusionPlane* MakeOcclusionPlane();  // 05
    virtual BSPortal* MakePortal();  // 06
};
static_assert(sizeof(BGSPrimitivePlane) == 0x18, "BGSPrimitivePlane size");

class BGSPrimitiveBox : public BGSPrimitive
{
public:
    BGSPrimitiveBox();  // compared: 0x2132a0

    void SetColor(NiColorA& a_color) override;  // 01
    void SetRadii(NiPoint3& a_radii) override;  // 02
    bool IsInside(const NiPoint3& a_point) const override;  // 03
    BSMultiBoundShape* MakeMultiBoundShape(NiPoint3& a_center) override;  // 04
    virtual BSOcclusionBox* MakeOcclusionBox(NiPoint3& a_center);  // 05
};
static_assert(sizeof(BGSPrimitiveBox) == 0x18, "BGSPrimitiveBox size");

class BGSPrimitiveLine : public BGSPrimitiveBox
{
public:
    BGSPrimitiveLine();  // compared: 0x2136e0

    void SetRadii(NiPoint3& a_radii) override;  // 02
};
static_assert(sizeof(BGSPrimitiveLine) == 0x18, "BGSPrimitiveLine size");

class BGSPrimitiveSphere : public BGSPrimitive
{
public:
    BGSPrimitiveSphere();  // compared: 0x213780

    void SetColor(NiColorA& a_color) override;  // 01
    void SetRadii(NiPoint3& a_radii) override;  // 02
    bool IsInside(const NiPoint3& a_point) const override;  // 03
    BSMultiBoundShape* MakeMultiBoundShape(NiPoint3& a_center) override;  // 04
};
static_assert(sizeof(BGSPrimitiveSphere) == 0x18, "BGSPrimitiveSphere size");
