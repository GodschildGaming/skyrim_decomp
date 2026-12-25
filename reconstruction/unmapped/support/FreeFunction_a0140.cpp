// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa0140 Functiona0140
// Adapted bodies: none
#include "FreeFunction_a0140.h"

// Publish g_vtableA0140 to g_singletonA0140 and register FnDtorA0140 for exit cleanup.
int Functiona0140()
{
    g_singletonA0140 = &g_vtableA0140;
    return FnRegisterExitA0140(&FnDtorA0140);
}
