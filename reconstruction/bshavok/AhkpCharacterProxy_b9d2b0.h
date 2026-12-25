// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AhkpCharacterProxy_b9d2b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); ahkpCharacterProxy, whose merged declarations do not have these two functions
// hkpAllCdPointCollector: EXE_RTTI
// hkpCdPointCollector_b9d2b0: STANDIN EXE_RTTI; hkpCdPointCollector, whose merged declaration (hkpCdPointCollector_3ffe90.h) has other virtual functions and no constructor body
// earlyOutDistance, hkpRootCdPoint, contact, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB, hkContactPoint, position, separatingNormal, hkpCollidable: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSurfaceInfo, hits, AddCdPoint, Reset, hkpCdPoint, CheckSupport: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitArray, elements, size, capacityAndFlags, storage, kInlineCapacity, kCapacityMask, kDontFree, CheckSupportWithCollector, unk2C, unk3C, a_direction, a_surfaceInfo, a_collector, a_point: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkContainerHeapAllocator.h"
#include "hkVector4.h"

class hkpCollidable;
class hkpCdPoint;
struct hkpSurfaceInfo;

// Where two shapes touch.
struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

// A contact between two top-level collidables.
struct hkpRootCdPoint
{
    hkContactPoint       contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    std::uint32_t        unk2C;            // 2C
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
    std::uint32_t        unk3C;            // 3C
};
static_assert(sizeof(hkpRootCdPoint) == 0x40, "hkpRootCdPoint size");

// Is given the points a collision query finds.
class hkpCdPointCollector_b9d2b0
{
public:
    // Every point is wanted, whatever its distance.
    hkpCdPointCollector_b9d2b0() : earlyOutDistance(3.40282e+38f) {}
    // Nothing to destroy here.
    virtual ~hkpCdPointCollector_b9d2b0() {}
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
    virtual void Reset();                                    // 02

    float earlyOutDistance;  // 08
};

// Keeps every point it is given.
class hkpAllCdPointCollector : public hkpCdPointCollector_b9d2b0
{
public:
    // An array that starts in its own storage for eight points and moves to the heap when that is full.
    struct HitArray
    {
        static constexpr std::int32_t kInlineCapacity = 8;
        static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
        static constexpr std::int32_t kDontFree = static_cast<std::int32_t>(0x80000000);

        // Starts empty, on the storage inside the array.
        HitArray() :
            elements(storage),
            capacityAndFlags(kInlineCapacity | kDontFree)
        {
            size = 0;
        }
        // Empties the array and frees the storage if it came from the heap.
        ~HitArray()
        {
            size = 0;
            if ((capacityAndFlags & kDontFree) == 0) {
                hkMemoryAllocator& allocator = hkContainerHeapAllocator::getAllocator();
                allocator.BufFree(elements, (capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(hkpRootCdPoint)));
            }
            elements = nullptr;
            capacityAndFlags = kDontFree;
        }

        hkpRootCdPoint* elements;                  // 00
        std::int32_t    size;                      // 08
        std::int32_t    capacityAndFlags;          // 0C
        hkpRootCdPoint  storage[kInlineCapacity];  // 10
    };

    // Starts without points.
    hkpAllCdPointCollector() {}
    // The array gives its storage back.
    ~hkpAllCdPointCollector() override {}
    void AddCdPoint(const hkpCdPoint& a_point) override;
    void Reset() override;

    HitArray hits;  // 10
};
static_assert(offsetof(hkpAllCdPointCollector, hits) == 0x10, "hits offset");
static_assert(sizeof(hkpAllCdPointCollector) == 0x220, "hkpAllCdPointCollector size");

// Moves a character through the world without a body; its members are not declared.
class AhkpCharacterProxy_b9d2b0
{
public:
    // guess: the parameter types; the compared function only passes the first two on.
    void CheckSupport(const hkVector4& a_direction, hkpSurfaceInfo& a_surfaceInfo);  // compared: 0xb9d2b0
    void CheckSupportWithCollector(const hkVector4& a_direction, hkpSurfaceInfo& a_surfaceInfo, hkpAllCdPointCollector& a_collector);  // callee at 0xb9d340, declared only
};
