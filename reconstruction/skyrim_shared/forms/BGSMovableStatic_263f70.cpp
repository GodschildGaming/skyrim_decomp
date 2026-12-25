// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x263f70 BGSMovableStatic::BGSMovableStatic
// Adapted bodies: none
#include "BGSMovableStatic_263f70.h"

// Builds the name, destruction and static object bases, clears the flags, records the form type and
// starts without a looping sound.
BGSMovableStatic::BGSMovableStatic()
{
    formType = FormType::MovableStatic;
    soundLoop = nullptr;
}
