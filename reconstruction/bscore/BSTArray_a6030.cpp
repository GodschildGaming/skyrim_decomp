// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the unit has the form of its twin 0x930d0 (bscore/BSTArray_930d0, same change), with this array's own element, capacity and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_array_3244ca8: GUESS(low)
// 0xa6030 g_array_3244ca8 (initialiser)
// CI hash: 0xa6030 ??__Eg_array_3244ca8@@YAXXZ
// Adapted bodies: the definition of the array, from its twin 0x930d0.
#include "BSTArray_a6030.h"

// Makes the array at start-up with room for 8 elements; the teardown at 0x179c760 destroys it.
// The merged unmapped/support/FreeFunction_764310.h declares this array as gStaticArray764310, a view without a constructor. guess: the elements are reference handles, as the reader at 0x764760 looks them up.
static BSTArray_930d0<std::uint32_t> g_array_3244ca8(8);
