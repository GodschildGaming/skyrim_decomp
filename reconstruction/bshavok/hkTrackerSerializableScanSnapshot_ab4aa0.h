// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, also through the included shared headers).
// Code origin: written from the pinned image listing; the form follows the matched 0x10a7c20 (reconstruction/bshavok/bhkCompressedMeshShapeData_10a7c20.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTrackerSerializableScanSnapshot: EXE_RTTI STANDIN; the table the constructor stores carries this type
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there; stands for hkReferencedObject, the base the type information gives
// hkArray, _data, _size, _capacityAndFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shared bshavok/hkArray.h has no constructor, and the compared body runs the empty start
// hkArray::hkArray: GUESS(low); the empty start
// unk10, unk20, unk30, unk40, unk50, unk60, unk70: GUESS(low); the arrays are named by offset and their element types are unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

// A Havok array that starts empty and does not own its storage.
template <class T>
struct hkArray
{
    // Leaves the array empty; the top bit says the storage is not the array's own.
    hkArray() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {
    }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
static_assert(sizeof(hkArray<void*>) == 0x10, "hkArray size");

// A snapshot of tracked memory that can be written to a stream: seven arrays.
class hkTrackerSerializableScanSnapshot : public hkReferencedObjectInlineView
{
public:
    // Starts with all seven arrays empty.
    hkTrackerSerializableScanSnapshot();  // compared: 0xab4aa0
    ~hkTrackerSerializableScanSnapshot() override;

    hkArray<void*> unk10;  // 10
    hkArray<void*> unk20;  // 20
    hkArray<void*> unk30;  // 30
    hkArray<void*> unk40;  // 40
    hkArray<void*> unk50;  // 50
    hkArray<void*> unk60;  // 60
    hkArray<void*> unk70;  // 70
};
static_assert(offsetof(hkTrackerSerializableScanSnapshot, unk10) == 0x10, "hkTrackerSerializableScanSnapshot::unk10 offset");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, unk70) == 0x70, "hkTrackerSerializableScanSnapshot::unk70 offset");
static_assert(sizeof(hkTrackerSerializableScanSnapshot) == 0x80, "hkTrackerSerializableScanSnapshot size");
