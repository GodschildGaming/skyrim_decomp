// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb40100 hkpListShape::~hkpListShape
// CI hash: 0xb40100 ??1hkpListShape@@UEAA@XZ
// 0xb45150 hkpConvexListShape::~hkpConvexListShape
// CI hash: 0xb45150 ??1hkpConvexListShape@@UEAA@XZ
// Adapted bodies: none.
#include "hkpListShape_b40100.h"

// Gives back the reference to each child.
hkpListShape::~hkpListShape()
{
    for (std::int32_t i = 0; i < children._size; ++i) {
        children._data[i].shape->RemoveReference();
    }
}

// Gives back the reference to each child.
hkpConvexListShape::~hkpConvexListShape()
{
    for (std::int32_t i = 0; i < children._size; ++i) {
        children._data[i]->RemoveReference();
    }
}
