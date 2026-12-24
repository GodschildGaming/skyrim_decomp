// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x930d0 (bscore/BSTArray_930d0, same change), with this array's own element, capacity and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_lensFlareTargets_3435c50: GUESS(low)
// 0x101830 g_lensFlareTargets_3435c50 (initialiser)
// CI hash: 0x101830 ??__Eg_lensFlareTargets_3435c50@@YAXXZ
// Adapted bodies: the definition of the array, from its twin 0x930d0.
#include "BSTArray_101830.h"

// Makes the array at start-up with room for 16 elements; the teardown at 0x17c2130 destroys it.
// The merged gamebryo/nimain/NiCamera_152ea20.h declares this array as g_lensFlareTargets, a view without a constructor.
static BSTArray_930d0<NiPointer<LensFlareTarget>> g_lensFlareTargets_3435c50(16);
