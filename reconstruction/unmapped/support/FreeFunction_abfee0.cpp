// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xabfee0 Functionabfee0
// CI hash: 0xabfee0 ?Functionabfee0@@YAXPEAX00PEAVObjaa6680@@H@Z
// Adapted bodies: none.
#include "FreeFunction_abfee0.h"

// Empties the table, then runs the pass of the given kind with it.
void Functionabfee0(void* a_context, void* a_first, void* a_second, Objaa6680* a_table, int a_kind)
{
    a_table->Clear();
    Functionac0450(a_context, a_first, nullptr, a_second, a_table, a_kind);
}
