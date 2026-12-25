// Source exposure: mixed (the pinned image listing; community source through the included header unmapped/support/Unit205c50.h).
// Code origin: original reconstruction from the pinned image listing; the array member and its destructor are those of unmapped/support/Unit205c50.h.
// SPDX-License-Identifier: CC0-1.0
// 0x204490 Function204490
// CI hash: 0x204490 ?Function204490@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_204490.h"

// Deletes the shared object, if there is one, and forgets it.
void Function204490()
{
    delete g_object21a3e48;
    g_object21a3e48 = nullptr;
}
