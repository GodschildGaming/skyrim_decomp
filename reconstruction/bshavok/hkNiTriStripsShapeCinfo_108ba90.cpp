// Source exposure: mixed (the pinned image's RTTI and listing; names from the 2013 linker map; shared headers with CommonLibSSE-NG declarations and permitted sibling code).
// Code origin: original reconstruction from the pinned image listing, over the shared array template in bssystem/NiStream_ee3980.h and the element type of 0x1084a40 (bshavok/NiTLargeArray_1084a40).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x108ba90 hkNiTriStripsShapeCinfo::~hkNiTriStripsShapeCinfo
// CI hash: 0x108ba90 ??1hkNiTriStripsShapeCinfo@@QEAA@XZ
// Adapted bodies: none in this file; the shared header carries its own origin labels.
#include "hkNiTriStripsShapeCinfo_108ba90.h"

// The strips array destroys its elements and frees their storage.
hkNiTriStripsShapeCinfo::~hkNiTriStripsShapeCinfo() = default;
