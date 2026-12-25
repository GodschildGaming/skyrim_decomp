// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x497770 Function497770
// Adapted bodies: none
#include "FreeFunction_497770.h"

// Returns ptr30->value24 when type24 is 0x0F or 0x1C and ptr30 is non-null, else 0.0f.
float Function497770(const Obj497770* a_obj)
{
    if ((a_obj->type24 == 0x0Fu || a_obj->type24 == 0x1Cu) && a_obj->ptr30 != nullptr) {
        return a_obj->ptr30->value24;
    }
    return 0.0f;
}
