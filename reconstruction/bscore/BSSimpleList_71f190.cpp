// Source exposure: mixed (sibling source; 2013 linker map names; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below, then checked against the pinned image listing; the template is in the header.
// Adapted bodies: BSSimpleList_4a31a0::Remove and BSSimpleList_4a31a0::RemoveHead, from the sibling bodies cited below (CC0-1.0); the callback branch follows the image.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:576
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// SPDX-License-Identifier: CC0-1.0
// 0x71f190 BSSimpleList_4a31a0<Unk71f190Item*>::Remove
// CI hash: 0x71f190 ?Remove@?$BSSimpleList_4a31a0@PEAUUnk71f190Item@@@@QEAAXAEBQEAUUnk71f190Item@@P6AXPEAV1@PEAX@Z2@Z
#include "BSSimpleList_71f190.h"

template void BSSimpleList_4a31a0<Unk71f190Item*>::Remove(Unk71f190Item* const&, DestroyCallback, void*);
