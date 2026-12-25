// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the layout follows the merged views of 0xf387a0 and 0xf389f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCapsuleBV, NiBoundingVolume: EXE_RTTI
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through the included header
// NiCapsuleBV_f38a30, ZeroedPoint_f38a30, first, second, extent, unk24, unk30, radius, Update_f39b40, CopyMembers, CreateCopy, a_source, a_size: GUESS(low)
// Adapted bodies: CopyMembers, from CopyMembers of 0xf389f0 (gamebryo/nimain/NiCapsuleBV_f389f0.cpp)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiBoundingVolume_f25b40.h"
#include "NiQuatTransform.h"
#include "bscore/MemoryManager.h"

// A point that starts at zero; NiPoint3 of the included header leaves its members unset.
struct ZeroedPoint_f38a30 : public NiPoint3
{
    ZeroedPoint_f38a30()
    {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
};

// A view of NiCapsuleBV: the merged views of that class have no default constructor and no function that makes a copy.
class NiCapsuleBV_f38a30 : public NiBoundingVolume
{
public:
    // The engine heap; the copy tests the block before constructing in it.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiCapsuleBV_f38a30() : unk24(g_zeroPoint331c458), unk30(g_zeroPoint331c458), radius(0.0f) {}

    void Update_f39b40();  // callee at 0xf39b40, declared only

    void CopyMembers(const NiCapsuleBV_f38a30& a_source)
    {
        first = a_source.first;
        second = a_source.second;
        extent = a_source.extent;
        radius = a_source.radius;
        Update_f39b40();
    }

    // Slot 7: a new capsule with the same members, or null when the heap is out of memory.
    NiCapsuleBV_f38a30* CreateCopy() const;  // compared: 0xf38a30

    ZeroedPoint_f38a30 first;   // 08
    ZeroedPoint_f38a30 second;  // 14
    float              extent;  // 20
    NiPoint3           unk24;   // 24
    NiPoint3           unk30;   // 30
    float              radius;  // 3C
};
static_assert(offsetof(NiCapsuleBV_f38a30, extent) == 0x20, "extent offset");
static_assert(offsetof(NiCapsuleBV_f38a30, radius) == 0x3C, "radius offset");
static_assert(sizeof(NiCapsuleBV_f38a30) == 0x40, "NiCapsuleBV size");
