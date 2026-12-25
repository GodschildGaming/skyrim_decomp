// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names through the included header).
// Code origin: the instantiation follows the cited sibling and was checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421c0000_6_o2.cpp:527
// 0xd1d7a0 CallText::scalar deleting destructor
// CI hash: 0xd1d7a0 ??_GCallText@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "CallTextHolder_d1d7a0.h"

// Emission helper, not compared: instantiating FreeText defines the scalar deleting destructor of the string handle, the function compared here.
template void CallTextHolder_d1d7a0<CallText>::FreeText(CallText*);
