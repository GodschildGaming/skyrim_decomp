// Source exposure: mixed (sibling source; 2013 linker map names; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below, then checked against the pinned image listing; the template is in the header.
// Adapted bodies: BSSimpleList_4a31a0::Remove and BSSimpleList_4a31a0::RemoveHead, from the sibling bodies cited below (CC0-1.0); the callback branch follows the image.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:576
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// SPDX-License-Identifier: CC0-1.0
// 0x5d5070 BSSimpleList_4a31a0<ActiveEffect*>::Remove
// CI hash: 0x5d5070 ?Remove@?$BSSimpleList_4a31a0@PEAVActiveEffect@@@@QEAAXAEBQEAVActiveEffect@@P6AXPEAV1@PEAX@Z2@Z
#include "BSSimpleList_5d5070.h"

template void BSSimpleList_4a31a0<ActiveEffect*>::Remove(ActiveEffect* const&, DestroyCallback, void*);
