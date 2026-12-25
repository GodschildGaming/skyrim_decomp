// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSerializedDisplayMarkerList: EXE_RTTI STANDIN; the class whose table the destructor stores
// unk10, i: GUESS(low); the offset is from the image, the purpose unknown
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
// Sharedaa2770, hkHeapArray, ClearAndDeallocate: from bshavok/hkpUnaryAction_b50130.h and bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkpUnaryAction_b50130.h"

// A list of counted objects, by its name display markers. The merged hkpSerializedDisplayMarkerList_b9b780.h
// declares the class on another view of its base, without the array.
class hkpSerializedDisplayMarkerList : public hkReferencedObjectInlineView
{
public:
    // Gives up the references it holds and the storage of the array.
    virtual ~hkpSerializedDisplayMarkerList();  // compared: 0xb9bbb0

    hkHeapArray<Sharedaa2770*> unk10;  // 10
};
static_assert(offsetof(hkpSerializedDisplayMarkerList, unk10) == 0x10, "hkpSerializedDisplayMarkerList::unk10 offset");
static_assert(sizeof(hkpSerializedDisplayMarkerList) == 0x20, "the size its deleting destructor passes to the delete");
