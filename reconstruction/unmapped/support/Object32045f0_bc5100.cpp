// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbc5100 Functionbc5100
// CI hash: 0xbc5100 ?Functionbc5100@@YAXXZ
// Adapted bodies: none.
#include "Object32045f0_bc5100.h"

// Takes two entries out of the shared table, then shuts the object down and releases it.
// NOTE: original quirk: the object is used before it is tested.
void Functionbc5100()
{
    void* value;
    FunctionECE880(g_id32678bc, value);
    FunctionECE880(g_id32678cc, value);
    g_object32045f0->Functionbc7f40(true);
    if (g_object32045f0) {
        g_object32045f0->Release00(0);
        g_object32045f0 = nullptr;
    }
}
