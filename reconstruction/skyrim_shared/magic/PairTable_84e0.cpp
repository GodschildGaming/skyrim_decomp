// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the fields are those of PairTable14f0a0 in the merged unit skyrim_shared/magic/IngredientItem_14f0a0.h, which has no destructor.
// SPDX-License-Identifier: CC0-1.0
// 0x84e0 g_pairTable20766c8 (initializer)
// CI hash: 0x84e0 ??__Eg_pairTable20766c8@@YAXXZ
// Adapted bodies: none.
#include "PairTable_84e0.h"

// The table starts empty as constant data, so the start-up code only registers its destructor.
PairTable_84e0 g_pairTable20766c8 = {0, 0, 0, 0, reinterpret_cast<PairEntry_84e0*>(g_chainEnd2076670), 0, nullptr};
