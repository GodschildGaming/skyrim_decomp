// Source exposure: mixed (the pinned image listing; through BSTArray_1c6510.h, community headers).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from PairArray_58eb10.h, the inner array from BSTArray_1c6510.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa74470 PairArray<Paira74470>::~PairArray
// CI hash: 0xa74470 ??1?$PairArray@UPaira74470@@@@QEAA@XZ
// Adapted bodies: none; the compared body is the template body of reconstruction/bscore/PairArray_58eb10.h.
#include "Paira74470.h"

// Destroys the elements, then gives the storage back.
template PairArray<Paira74470>::~PairArray();
