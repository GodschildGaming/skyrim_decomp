// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14aad00 Function14aad00
// Adapted bodies: none
#include "FreeFunction_14aad00.h"

// Points self1000 to buf00, points cursor1008 to self1000, and returns a_obj.
Obj_14aad00* Function14aad00(Obj_14aad00* a_obj)
{
    std::uint8_t** slot = &a_obj->self1000;
    *slot = a_obj->buf00;
    a_obj->cursor1008 = slot;
    return a_obj;
}
