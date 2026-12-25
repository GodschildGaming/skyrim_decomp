// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names and sibling-source names through the merged headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiGeometryData, NiAdditionalGeometryData, NiPoint2, NiColorA, NiBound, NiPoint3, center, radius, unk50, unk63: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// vertices, id, dirtyFlags, dataFlags, bound, vertex, normal, color, texture, additionalGeomData, keepFlags, compressFlags, hasGeoData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::ZERO: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the name in the merged NiTransform_f09600.h
// kConsistencyMask: SYMBOLS(fo4-pdb); CONSISTENCY_MASK in the merged NiGeometryData_ef9cc0.h
// NiGeometryData::NiGeometryData: OBSERVED
// vbLock: GUESS(low); the name in the merged NiGeometryData_ef9cc0.h
// The merged NiGeometryData_ef9cc0.h has no constructor, and its NiBound has none that copies the zero point.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "gamebryo/nimain/NiObject.h"

class NiAdditionalGeometryData;
class NiPoint2;
struct NiColorA;

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& a_src) :
        x(a_src.x),
        y(a_src.y),
        z(a_src.z)
    {}

    static const NiPoint3 ZERO;

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiBound
{
public:
    NiBound() :
        center(NiPoint3::ZERO),
        radius(0.0f)
    {}

    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class NiGeometryData : public NiObject
{
public:
    static constexpr std::uint16_t kConsistencyMask = 0x7000;

    NiGeometryData();  // compared: 0xefb920
    ~NiGeometryData() override;

    std::uint16_t             vertices;            // 10
    std::uint16_t             id;                  // 12
    std::uint16_t             dirtyFlags;          // 14
    std::uint16_t             dataFlags;           // 16
    NiBound                   bound;               // 18
    NiPoint3*                 vertex;              // 28
    NiPoint3*                 normal;              // 30
    NiColorA*                 color;               // 38
    NiPoint2*                 texture;             // 40
    BSReadWriteLock           vbLock;              // 48
    std::uint32_t             unk50;               // 50
    NiAdditionalGeometryData* additionalGeomData;  // 58
    std::uint8_t              keepFlags;           // 60
    std::uint8_t              compressFlags;       // 61
    bool                      hasGeoData;          // 62
    std::uint8_t              unk63;               // 63
};
static_assert(sizeof(NiGeometryData) == 0x68, "NiGeometryData size");
static_assert(offsetof(NiGeometryData, bound) == 0x18, "NiGeometryData::bound offset");
static_assert(offsetof(NiGeometryData, vbLock) == 0x48, "NiGeometryData::vbLock offset");
static_assert(offsetof(NiGeometryData, additionalGeomData) == 0x58, "NiGeometryData::additionalGeomData offset");
static_assert(offsetof(NiGeometryData, hasGeoData) == 0x62, "NiGeometryData::hasGeoData offset");
