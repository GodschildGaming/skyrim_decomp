// Source exposure: mixed (the executable's run-time type information; community declarations and CrashLogger PDB layouts through the included shared headers; the pinned image listing).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc28e20 hkpStorageMeshShape::SubpartStorage::~SubpartStorage
// CI hash: 0xc28e20 ??1SubpartStorage@hkpStorageMeshShape@@UEAA@XZ
// Adapted bodies: the empty destructor over owning arrays, from ArrayOwner_ad6f80 (bshavok/ArrayOwner_ad6f80.cpp) in the open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
#include "hkpStorageMeshShape_c28e20.h"

// The array members destroy themselves, last one first.
hkpStorageMeshShape::SubpartStorage::~SubpartStorage()
{
}
