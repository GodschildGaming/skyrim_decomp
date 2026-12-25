// Source exposure: mixed (the pinned image listing and its run-time type information; through the included Havok headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array teardown follows HitArray1061760 in unmapped/support/hkpAllRayHitCollector_1061760.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CharArraycc08a0::~CharArraycc08a0, from HitArray1061760::~HitArray1061760 (reconstruction/unmapped/support/hkpAllRayHitCollector_1061760.h).
// hkParserBuffer: EXE_RTTI
// CharArraycc08a0, ObjectBasecc08a0, SourceRefcc08a0, RemoveReference_aa2770, unk08, unk10, unk20, unk30: GUESS(low) STANDIN; members named by offset
// kDontDeallocate: GUESS(low); the name it has in the merged header bshavok/hkpWorld_b5a190.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// The object the buffer reads from.
class SourceRefcc08a0
{
public:
    void RemoveReference_aa2770();
};

// The characters read ahead; the array gives its storage back when it owns it.
struct CharArraycc08a0 : hkArray<char>
{
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000);

    ~CharArraycc08a0()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(_data, _capacityAndFlags & hkArrayUtil::kCapacityMask);
        }
        _data = nullptr;
        _capacityAndFlags = kDontDeallocate;
    }
};

// Object base with its destructor inline; the merged views of it declare another allocator class than the array needs.
class ObjectBasecc08a0
{
public:
    virtual ~ObjectBasecc08a0() {}

    std::uint64_t unk08;  // 08
};

class hkParserBuffer : public ObjectBasecc08a0
{
public:
    ~hkParserBuffer() override;  // compared: 0xcc08a0

    std::uint64_t    unk10[2];  // 10
    CharArraycc08a0  unk20;     // 20
    SourceRefcc08a0* unk30;     // 30
};
static_assert(offsetof(hkParserBuffer, unk20) == 0x20, "hkParserBuffer::unk20 offset");
static_assert(offsetof(hkParserBuffer, unk30) == 0x30, "hkParserBuffer::unk30 offset");
