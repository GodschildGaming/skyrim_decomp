// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x98dd00 Function98dd00

#include "FreeFunction_98dd00.h"

// Acquires a fader node under memory context 0x46, populates its timing and flags, and submits it.
void Function98dd00(bool a_invertFlag, bool a_flagB, float a_valB, bool a_flagC, float a_valA)
{
    const MemContextGuard98dd00 guard(0x46u);

    FaderNode98dd00* const node = g_faderPool98dd00->allocator08.Acquire();
    node->flag24 = !a_invertFlag;
    node->flag25 = a_flagB;
    node->flag26 = a_flagC;
    node->val20 = a_valB;
    node->val1C = a_valA;
    node->Submit();
}
