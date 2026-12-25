// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpFirstPersonGun: EXE_RTTI STANDIN; the class whose table the destructor stores
// unk10, unk18, unk20, unk28, i: GUESS(low); offsets from the image, purposes unknown
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
// Sharedaa2770, Partaa77d0: from bshavok/hkpUnaryAction_b50130.h, labelled there
// hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkpUnaryAction_b50130.h"

// The base of the debug guns. The merged hkpProjectileGun_ba8c30.h gives this class 0x48 bytes without its
// members; the deleting destructor passes 0x38.
class hkpFirstPersonGun : public hkReferencedObjectInlineView
{
public:
    // Gives up the references it holds, the storage of the array and the member at 0x18.
    virtual ~hkpFirstPersonGun();  // compared: 0xba6b20

    std::uint64_t              unk10;  // 10
    Partaa77d0                 unk18;  // 18
    std::uint64_t              unk20;  // 20
    hkHeapArray<Sharedaa2770*> unk28;  // 28
};
static_assert(offsetof(hkpFirstPersonGun, unk18) == 0x18, "hkpFirstPersonGun::unk18 offset");
static_assert(offsetof(hkpFirstPersonGun, unk28) == 0x28, "hkpFirstPersonGun::unk28 offset");
static_assert(sizeof(hkpFirstPersonGun) == 0x38, "the size its deleting destructor passes to the delete");
