// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the placement of the loading constructor follows reconstruction/bshavok/hkpBallAndSocketConstraintData_b50660.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPairCollisionFilter_b50560, hkpDisableEntityCollisionFilter, LoadedCollisionFilter: EXE_RTTI STANDIN; hkpPairCollisionFilter, hkpDisableEntityCollisionFilter and their base hkpCollisionFilter, whose merged declarations have no loading constructor
// hkFinishLoadedObjectFlag, finishing: from hkbNode.h, labelled there
// ResearchLayouts::CollidableFilterLayout, ResearchLayouts::ShapeCollectionFilterLayout, ResearchLayouts::RayShapeCollectionFilterLayout, ResearchLayouts::RayCollidableFilterLayout, ResearchLayouts::EntityListenerLayout: from CollisionFilterLayout.h, labelled there
// FinishLoadedObject, PairMap, elements, count, hashMask, unk30, unk58, a_flag, a_object, a_finishing: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CollisionFilterLayout.h"
#include "hkbNode.h"

// hkpCollisionFilter as the loading constructors see it: they keep the loaded data.
class LoadedCollisionFilter : public hkReferencedObject,
                              public ResearchLayouts::CollidableFilterLayout,
                              public ResearchLayouts::ShapeCollectionFilterLayout,
                              public ResearchLayouts::RayShapeCollectionFilterLayout,
                              public ResearchLayouts::RayCollidableFilterLayout
{
public:
    LoadedCollisionFilter(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag)
    {}
    ~LoadedCollisionFilter() override;

    bool IsCollisionEnabled(const ResearchLayouts::CollidableLayout&, const ResearchLayouts::CollidableLayout&) const override;
    bool IsCollisionEnabled1(const ResearchLayouts::CollisionInputLayout&, const ResearchLayouts::CollisionBodyLayout&, const ResearchLayouts::CollisionBodyLayout&, const ResearchLayouts::ShapeContainerLayout&, std::uint32_t) const override;
    bool IsCollisionEnabled2(const ResearchLayouts::CollisionInputLayout&, const ResearchLayouts::CollisionBodyLayout&, const ResearchLayouts::CollisionBodyLayout&, const ResearchLayouts::ShapeContainerLayout&, const ResearchLayouts::ShapeContainerLayout&, std::uint32_t, std::uint32_t) const override;
    std::int32_t NumShapeKeyHitsLimitBreached(const ResearchLayouts::CollisionInputLayout&, const ResearchLayouts::CollisionBodyLayout&, const ResearchLayouts::CollisionBodyLayout&, const ResearchLayouts::BvTreeShapeLayout*, ResearchLayouts::AabbLayout&, std::uint32_t*, std::int32_t) const override;
    bool IsCollisionEnabled(const ResearchLayouts::ShapeRayCastInputLayout&, const ResearchLayouts::ShapeContainerLayout&, std::uint32_t) const override;
    bool IsCollisionEnabled(const ResearchLayouts::WorldRayCastInputLayout&, const ResearchLayouts::CollidableLayout&) const override;

    std::uint64_t unk30[3];  // 30
};
static_assert(sizeof(LoadedCollisionFilter) == 0x48, "the size of the merged hkpCollisionFilter");

class hkpPairCollisionFilter_b50560 : public LoadedCollisionFilter
{
public:
    // An empty hash table; it is not saved with the filter.
    struct PairMap
    {
        void*        elements = nullptr;  // 00
        std::int32_t count = 0;           // 08
        std::int32_t hashMask = -1;       // 0C
    };

    hkpPairCollisionFilter_b50560(hkFinishLoadedObjectFlag a_flag) :
        LoadedCollisionFilter(a_flag)
    {}
    ~hkpPairCollisionFilter_b50560() override;

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb50560

    PairMap disabledPairs;  // 48
    void*   unk58;          // 58
};
static_assert(offsetof(hkpPairCollisionFilter_b50560, disabledPairs) == 0x48, "disabledPairs offset");
static_assert(sizeof(hkpPairCollisionFilter_b50560) == 0x60, "the size of the merged hkpPairCollisionFilter");

class hkpDisableEntityCollisionFilter : public LoadedCollisionFilter, public ResearchLayouts::EntityListenerLayout
{
public:
    hkpDisableEntityCollisionFilter(hkFinishLoadedObjectFlag a_flag) :
        LoadedCollisionFilter(a_flag)
    {}
    ~hkpDisableEntityCollisionFilter() override;

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb9b560
};
