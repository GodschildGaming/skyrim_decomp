// Source exposure: mixed (the pinned image's RTTI and listing; names from the 2013 linker map; shared headers with CommonLibSSE-NG declarations and permitted sibling code).
// Code origin: explicit instantiation of the shared array template in bssystem/NiStream_ee3980.h; the element type is read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1084a40 NiTLargeArray<hkNiTriStripsData, NiTNewInterface<hkNiTriStripsData>>::~NiTLargeArray
// CI hash: 0x1084a40 ??1?$NiTLargeArray@VhkNiTriStripsData@@V?$NiTNewInterface@VhkNiTriStripsData@@@@@@UEAA@XZ
// Adapted bodies: none in this file; the shared header carries its own origin labels.
#include "NiTLargeArray_1084a40.h"

// Destroys the elements and frees their storage, if there is any.
template NiTLargeArray<hkNiTriStripsData, NiTNewInterface<hkNiTriStripsData>>::~NiTLargeArray();
