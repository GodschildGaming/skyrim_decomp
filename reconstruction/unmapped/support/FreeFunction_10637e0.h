// Source exposure: mixed (the pinned image listing; through bshavok/hkReferencedObject_aa26b0.h, CommonLibSSE-NG declarations; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the scope follows its twin 0x6cb8b0 (skyrim_shared/actors/Character_6cb8b0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x6cb8b0 (reconstruction/skyrim_shared/actors/Character_6cb8b0.cpp).
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// ReleaseSharedObject10637e0, g_sharedObject33376c0: GUESS(low) STANDIN; the object behind the global is not identified
#pragma once

#include "bscore/AutoMemContext.h"
#include "bshavok/hkReferencedObject_aa26b0.h"

// A Havok object that is made once and kept until this teardown.
extern hkReferencedObject* g_sharedObject33376c0;

void ReleaseSharedObject10637e0();  // compared: 0x10637e0
