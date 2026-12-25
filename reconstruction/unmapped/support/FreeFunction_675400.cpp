// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x675400 Function675400
// Adapted bodies: none.
#include "FreeFunction_675400.h"

// Returns subF8->value4C converted to float, or 0.0f when subF8 is null.
float Function675400(const Obj675400* a_obj)
{
    const Sub675400* sub = a_obj->subF8;
    if (sub != nullptr) {
        return static_cast<float>(sub->value4C);
    }
    return g_zero675400;
}
