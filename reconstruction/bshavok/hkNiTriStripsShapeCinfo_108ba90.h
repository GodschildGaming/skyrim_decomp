// Source exposure: mixed (the pinned image's RTTI and listing; names from the 2013 linker map; shared headers with CommonLibSSE-NG declarations and permitted sibling code).
// Code origin: original reconstruction from the pinned image listing, over the shared array template in bssystem/NiStream_ee3980.h and the element type of 0x1084a40 (bshavok/NiTLargeArray_1084a40).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkNiTriStripsShapeCinfo, hkNiTriStripsShapeCinfo::~hkNiTriStripsShapeCinfo: SYMBOLS(tesv-2013-map); the map lists this destructor in bhkNiTriStripsShape.obj, and the object bhkNiTriStripsShape makes for its construction data holds this array at the same place
// NiTLargeObjectArray, hkNiTriStripsData: EXE_RTTI; the array class is named by the RTTI of the table installed when that object is made
// unk00, unk08, unk30: GUESS(low); offsets only
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiTLargeObjectArray_1084aa0.h"

// The data an hkNiTriStripsShape is constructed from.
class hkNiTriStripsShapeCinfo
{
public:
    // Cleans up the strips array.
    ~hkNiTriStripsShapeCinfo();  // compared: 0x108ba90

    std::uint64_t                          unk00;     // 00
    NiTLargeObjectArray<hkNiTriStripsData> unk08;     // 08
    alignas(16) float                      unk30[4];  // 30
};
static_assert(offsetof(hkNiTriStripsShapeCinfo, unk08) == 0x8, "the place of the array the destructor cleans up");
static_assert(sizeof(hkNiTriStripsShapeCinfo) == 0x40, "the size asked for when bhkNiTriStripsShape makes one");
