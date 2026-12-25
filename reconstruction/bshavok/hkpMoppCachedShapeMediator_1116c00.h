// Source exposure: mixed (the pinned image listing and its run-time type information; through the included Havok headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array teardown follows HitArray1061760 in unmapped/support/hkpAllRayHitCollector_1061760.h, the layout the constructor in unmapped/support/Obj1116bb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: KeyArray1116c00::~KeyArray1116c00, from HitArray1061760::~HitArray1061760 (reconstruction/unmapped/support/hkpAllRayHitCollector_1061760.h).
// hkpMoppCachedShapeMediator: EXE_RTTI
// CachedKey1116c00, KeyArray1116c00, ObjectBase1116c00, unk00, unk08, unk10, unk20, unk28: GUESS(low) STANDIN; members named by offset
// kDontDeallocate: GUESS(low); the name it has in the merged header bshavok/hkpWorld_b5a190.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// One cached entry; only its size is known.
struct CachedKey1116c00
{
    std::uint32_t unk00[27];  // 00
};
static_assert(sizeof(CachedKey1116c00) == 0x6C, "CachedKey1116c00 size");

// The cached entries; the array gives its storage back when it owns it.
struct KeyArray1116c00 : hkArray<CachedKey1116c00>
{
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000);

    ~KeyArray1116c00()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(_data, (_capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<int>(sizeof(CachedKey1116c00)));
        }
        _data = nullptr;
        _capacityAndFlags = kDontDeallocate;
    }
};

// Object base with its destructor inline.
class ObjectBase1116c00
{
public:
    virtual ~ObjectBase1116c00() {}

    std::uint64_t unk08;  // 08
};

class hkpMoppCachedShapeMediator : public ObjectBase1116c00
{
public:
    ~hkpMoppCachedShapeMediator() override;  // compared: 0x1116c00

    KeyArray1116c00 unk10;  // 10
    void*           unk20;  // 20, the shapes it reads from
    std::uint32_t   unk28;  // 28
};
static_assert(offsetof(hkpMoppCachedShapeMediator, unk10) == 0x10, "hkpMoppCachedShapeMediator::unk10 offset");
static_assert(offsetof(hkpMoppCachedShapeMediator, unk20) == 0x20, "hkpMoppCachedShapeMediator::unk20 offset");
