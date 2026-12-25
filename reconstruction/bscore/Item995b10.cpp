// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from PairArray_58eb10.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x995b10 PairArray<Item995b10>::~PairArray
// CI hash: 0x995b10 ??1?$PairArray@UItem995b10@@@@QEAA@XZ
// Adapted bodies: none; the compared body is the template body of reconstruction/bscore/PairArray_58eb10.h.
#include "Item995b10.h"

// Destroys the elements, then gives the storage back.
template PairArray<Item995b10>::~PairArray();
