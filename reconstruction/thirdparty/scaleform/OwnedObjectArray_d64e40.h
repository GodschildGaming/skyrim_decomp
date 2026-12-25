// Source exposure: mixed (the pinned image listing; through ObjectArray_d65710.h, CommonLibSSE-NG declarations and the sibling files cited there).
// Code origin: written from merged 0xd3b270 (unmapped/support/FreeFunction_d3b270), which has the same shape; the array comes from ObjectArray_d65710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OwnedObjectArray, OwnedObjectArray::RemoveEntry, a_index: GUESS(low) STANDIN; the class that has this array is not known
// ObjectArray, ScaleformReference, GObjectd657b0, AutoHeapAllocator146: declared and labelled in the included header
// Adapted bodies: none in this header.
#pragma once

#include "ObjectArray_d65710.h"

// An array of object references that frees entries one at a time.
struct OwnedObjectArray : public ObjectArray<GObjectd657b0, AutoHeapAllocator146>
{
    void RemoveEntry(UPInt a_index);  // compared: 0xd64e40
};
