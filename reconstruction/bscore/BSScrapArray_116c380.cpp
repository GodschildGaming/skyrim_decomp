// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the destructor is the template of the merged unit BSScrapArray_9c5200, instantiated for another element type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x116c380 BSScrapArray<GPtr<GRefCountImpl>>::~BSScrapArray<GPtr<GRefCountImpl>>
// CI hash: 0x116c380 ??1?$BSScrapArray@V?$GPtr@VGRefCountImpl@@@@@@QEAA@XZ
// Adapted bodies: BSScrapArray::~BSScrapArray, through bscore/BSScrapArray_9c5200.h; GPtr::~GPtr, through skyrim/interface/IMenu.h
#include "BSScrapArray_116c380.h"

// An array of counted pointers whose destructor the image keeps out of line; the bodies are in the templates.
// That the elements point to GRefCountImpl itself is a guess: only the release call shows.
template class BSScrapArray<GPtr<GRefCountImpl>>;
