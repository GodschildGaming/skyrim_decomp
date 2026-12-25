// Source exposure: mixed (the pinned image listing; CrashLogger PDB layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10a2550 ArrayOwner_10a2550::~ArrayOwner_10a2550
// CI hash: 0x10a2550 ??1ArrayOwner_10a2550@@QEAA@XZ
// Adapted bodies: the empty destructor over owning arrays, from ArrayOwner_ad6f80 (bshavok/ArrayOwner_ad6f80.cpp) in the open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
#include "ArrayOwner_10a2550.h"

// The array members destroy themselves, last one first.
ArrayOwner_10a2550::~ArrayOwner_10a2550()
{
}
