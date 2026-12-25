// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; the bases and the string member come from hkbNode.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkpFirstPersonGun_ba6ad0: EXE_RTTI STANDIN; the class in the image is hkpFirstPersonGun
// ListenerArrayba6ad0, unk10, unk18, unk20, unk28, unk38: GUESS(low) STANDIN; members named by offset, the element type is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkbNode.h"

// An array that starts empty and owns no memory.
struct ListenerArrayba6ad0 : hkArray<void>
{
    ListenerArrayba6ad0()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// hkpFirstPersonGun, a gun the player can hold, as it is rebuilt in place from loaded data. The merged declaration in
// bshavok/hkpProjectileGun_ba8c30.h has neither this constructor nor the members; this view adds them.
class hkpFirstPersonGun_ba6ad0 : public hkReferencedObject
{
public:
    hkpFirstPersonGun_ba6ad0(hkFinishLoadedObjectFlag a_flag);  // compared: 0xba6ad0
    ~hkpFirstPersonGun_ba6ad0() override;

    std::uint8_t        unk10;     // 10
    hkStringPtr         unk18;     // 18
    std::uint64_t       unk20;     // 20
    ListenerArrayba6ad0 unk28;     // 28
    std::uint64_t       unk38[2];  // 38
};
static_assert(offsetof(hkpFirstPersonGun_ba6ad0, unk18) == 0x18, "hkpFirstPersonGun_ba6ad0::unk18 offset");
static_assert(offsetof(hkpFirstPersonGun_ba6ad0, unk28) == 0x28, "hkpFirstPersonGun_ba6ad0::unk28 offset");
static_assert(sizeof(hkpFirstPersonGun_ba6ad0) == 0x48, "hkpFirstPersonGun_ba6ad0 size");
