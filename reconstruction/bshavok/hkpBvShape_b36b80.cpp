// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xb36b80 hkpBvShape_b36b80::~hkpBvShape_b36b80
// CI hash: 0xb36b80 ??1hkpBvShape_b36b80@@UEAA@XZ
// Adapted bodies: none.
#include "hkpBvShape_b36b80.h"

// Releases the bounding shape, which is always set; the container then releases the child shape.
hkpBvShape_b36b80::~hkpBvShape_b36b80()
{
    boundingVolumeShape->RemoveReference();
}
