// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd907d0 GFxEditTextCharacter::Functiond907d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d907d0.h"

// Creates a ScriptObjectd907d0 on the heap of the environment's global context.
GASObject* GFxEditTextCharacter::Functiond907d0(GASEnvironment* env)
{
    return new (env->stringContext.globalContext->heap) ScriptObjectd907d0(env);
}
