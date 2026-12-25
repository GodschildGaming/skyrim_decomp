// Source exposure: mixed (the pinned image's RTTI and listing; names from the 2013 linker map; shared headers with CommonLibSSE-NG declarations and permitted sibling code).
// Code origin: explicit instantiation of the shared array template in bssystem/NiStream_ee3980.h, following 0x1084a40 (bshavok/NiTLargeArray_1084a40).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1084aa0 NiTLargeObjectArray<hkNiTriStripsData>::~NiTLargeObjectArray
// CI hash: 0x1084aa0 ??1?$NiTLargeObjectArray@VhkNiTriStripsData@@@@UEAA@XZ
// Adapted bodies: none in this file; the shared header carries its own origin labels.
#include "NiTLargeObjectArray_1084aa0.h"

// The compared destructor has nothing of its own to clean up: the base array destroys the elements and frees their storage.
// The template leaves this destructor to the compiler, so only the whole class can be instantiated.
template class NiTLargeObjectArray<hkNiTriStripsData>;
