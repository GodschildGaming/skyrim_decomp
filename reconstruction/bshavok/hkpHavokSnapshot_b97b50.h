// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpHavokSnapshot, ConvertListener: EXE_RTTI STANDIN; ConvertListener is the class whose table the destructor stores; its nearer base, a listener class of hkPackfileWriter, is left out
// unk10, i: GUESS(low); the offset is from the image, the purpose unknown
// hkBaseObject, hkReferencedObjectInlineView: from bshavok/hkReferencedObject.h and bshavok/hkReferencedObjectInlineView.h, labelled there
// hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"

// Only the listener inside it is declared.
class hkpHavokSnapshot
{
public:
    // Presumably replaces objects while a snapshot is written; owns the objects in its array.
    class ConvertListener : public hkReferencedObjectInlineView
    {
    public:
        // Deletes the objects it owns and frees the storage of the array.
        virtual ~ConvertListener();  // compared: 0xb97b50

        hkHeapArray<hkBaseObject*> unk10;  // 10
    };
};
static_assert(offsetof(hkpHavokSnapshot::ConvertListener, unk10) == 0x10, "ConvertListener::unk10 offset");
static_assert(sizeof(hkpHavokSnapshot::ConvertListener) == 0x20, "the size its deleting destructor passes to the delete");
