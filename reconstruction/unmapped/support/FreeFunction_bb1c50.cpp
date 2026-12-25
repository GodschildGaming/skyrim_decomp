// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling-build symbol names through gamebryo/nianimation/BSIRagdollContactListenerModifierSingleton.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbb1c50 Functionbb1c50
// CI hash: 0xbb1c50 ?Functionbb1c50@@YAXPEAXPEAVModifierbb1c50@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_bb1c50.h"

// Adds or removes the modifier (guess: as a listener), through the game's implementation when there is one.
void Functionbb1c50(void* a_world, Modifierbb1c50* a_modifier, bool a_add)
{
    if (g_handler3267370) {
        g_handler3267370->Slot01(a_world, a_modifier, a_add);
    } else if (a_add) {
        a_modifier->sub_140AD3F10(a_world);
    } else {
        a_modifier->sub_140AD40D0(a_world);
    }
}
