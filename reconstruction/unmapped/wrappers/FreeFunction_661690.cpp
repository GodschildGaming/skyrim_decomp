// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x661690 Function661690
// CI hash: 0x661690 ?Function661690@@YA_NPEBUHandle661690@@0@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_661690.h"

// Reports whether two handles refer to different objects.
bool Function661690(const Handle661690* a_left, const Handle661690* a_right)
{
    return a_left->object != a_right->object;
}
