// Source exposure: mixed (the pinned image listing; CrashLogger PDB layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the two owners follow the form of ArrayOwner_b516f0 (reconstruction/bshavok/ArrayOwner_b516f0.h, MIT) in open PR #4082 (contrib/batch-53, commit bd43680709, same contributor); the array class builds on the merged reconstruction/bshavok/hkHeapArray_b96a60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xad6f80 ArrayOwner_ad6f80::~ArrayOwner_ad6f80
// CI hash: 0xad6f80 ??1ArrayOwner_ad6f80@@QEAA@XZ
// 0xc47a10 ArrayOwner_c47a10::~ArrayOwner_c47a10
// CI hash: 0xc47a10 ??1ArrayOwner_c47a10@@QEAA@XZ
// Adapted bodies: the owner classes, from ArrayOwner_b516f0 in the open PR #4082 at bd43680709 (same contributor, MIT).
#include "ArrayOwner_ad6f80.h"

// The array members destroy themselves, last one first.
ArrayOwner_ad6f80::~ArrayOwner_ad6f80()
{
}

// The array members destroy themselves, last one first.
ArrayOwner_c47a10::~ArrayOwner_c47a10()
{
}
