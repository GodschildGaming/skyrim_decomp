// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; names from the included skyrim_shared/inventory/SpecificItemCollector_4042f0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the base class comes from skyrim_shared/inventory/SpecificItemCollector_4042f0.h, the layout of the hit is the CrashLogger one.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkpClosestRayHitCollector: EXE_RTTI; from skyrim_shared/inventory/SpecificItemCollector_4042f0.h, labelled there
// rayHit, normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex, rootCollidable: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpClosestRayHitCollector_108f030, RayHit108f030, Reset, unk1C, unk44, unk58: GUESS(low) STANDIN; partial views
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/inventory/SpecificItemCollector_4042f0.h"

// What a ray cast through the world reports: the hit, the way down to the shape, and the body.
struct RayHit108f030
{
    // Forgets the hit: the full length of the ray, no shape and no body.
    void Reset()
    {
        rootCollidable = nullptr;
        shapeKeyIndex = 0;
        hitFraction = 1.0f;
        extraInfo = -1;
        shapeKey = 0xFFFFFFFF;
        shapeKeys[0] = 0xFFFFFFFF;
    }

    float                normal[4];       // 00
    float                hitFraction;     // 10
    std::int32_t         extraInfo;       // 14
    std::uint32_t        shapeKey;        // 18
    std::uint32_t        unk1C;           // 1C
    std::uint32_t        shapeKeys[8];    // 20
    std::int32_t         shapeKeyIndex;   // 40
    std::uint32_t        unk44[3];        // 44
    const hkpCollidable* rootCollidable;  // 50
    std::uint64_t        unk58;           // 58
};
static_assert(offsetof(RayHit108f030, rootCollidable) == 0x50, "RayHit108f030::rootCollidable offset");
static_assert(sizeof(RayHit108f030) == 0x60, "RayHit108f030 size");

// hkpClosestRayHitCollector: keeps the hit that lies nearest to the start of the ray. The merged class has neither the
// constructor nor members for the hit; this view adds them.
class hkpClosestRayHitCollector_108f030 : public hkpRayHitCollector
{
public:
    hkpClosestRayHitCollector_108f030();  // compared: 0x108f030
    void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hit) override;  // 00

    // Makes the collector ready for a new ray.
    void Reset()
    {
        rayHit.Reset();
        unk08 = 1.0f;
    }

    RayHit108f030 rayHit;  // 10
};
static_assert(offsetof(hkpClosestRayHitCollector_108f030, rayHit) == 0x10, "hkpClosestRayHitCollector_108f030::rayHit offset");
static_assert(sizeof(hkpClosestRayHitCollector_108f030) == 0x70, "hkpClosestRayHitCollector_108f030 size");
