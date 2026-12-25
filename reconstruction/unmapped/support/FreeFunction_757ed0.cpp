// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x757ed0 Function757ed0
// Adapted bodies: none
#include "FreeFunction_757ed0.h"

// Decrements countA18 and notifies g_mgr757ed0 via Functiona66fd0.
void Function757ed0(Obj_757ed0* a_obj)
{
    --a_obj->countA18;
    Functiona66fd0(g_mgr757ed0);
}
