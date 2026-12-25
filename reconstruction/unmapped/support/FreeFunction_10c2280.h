// Source exposure: mixed (the pinned image listing; through bshavok/bhkExtraData_10c2330.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling symbol-file names; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the class comes from bshavok/bhkExtraData_10c2330.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// CreateExtraData10c2280, g_fixedString331d820: GUESS(low)
#pragma once

#include "bshavok/bhkExtraData_10c2330.h"

// The class name as a shared string; named as in gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h.
extern BSFixedString g_fixedString331d820;

// guess: the function the stream loader is given for this class; its registration takes the address.
bhkExtraData* CreateExtraData10c2280();  // compared: 0x10c2280
