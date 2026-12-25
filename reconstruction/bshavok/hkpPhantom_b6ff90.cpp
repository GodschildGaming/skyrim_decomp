// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layout; sibling decompilation and community declarations through hkpWorldObject_b5dc00.h and hkArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb6ff90 hkpPhantom::Func14_140A919A0
// CI hash: 0xb6ff90 ?Func14_140A919A0@hkpPhantom@@QEAAXXZ
// Adapted bodies: none.
#include "hkpPhantom_b6ff90.h"

// Gives back the storage of the two listener lists that are empty.
void hkpPhantom::Func14_140A919A0()
{
    overlapListeners.ReleaseIfEmpty();
    phantomListeners.ReleaseIfEmpty();
}
