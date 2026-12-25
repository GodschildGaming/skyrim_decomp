// Source exposure: mixed (the pinned image listing; the executable's run-time type information, CrashLogger PDB names and layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the owners follow the form of ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h, MIT) in the open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf0ed0 ArrayOwner_bf0ed0::~ArrayOwner_bf0ed0
// CI hash: 0xbf0ed0 ??1ArrayOwner_bf0ed0@@QEAA@XZ
// 0xc45090 ArrayOwner_c45090::~ArrayOwner_c45090
// CI hash: 0xc45090 ??1ArrayOwner_c45090@@QEAA@XZ
// Adapted bodies: the owner classes, from ArrayOwner_ad6f80 in the open pull request 4096 at 7d97c9fb04 (same contributor, MIT).
#include "ArrayOwner_bf0ed0.h"

// Releases the held object; the array members then destroy themselves, last one first.
ArrayOwner_bf0ed0::~ArrayOwner_bf0ed0()
{
    // NOTE: original releases the object without a null check
    unk58->RemoveReference();
}

// The members destroy themselves, last one first.
ArrayOwner_c45090::~ArrayOwner_c45090()
{
}
