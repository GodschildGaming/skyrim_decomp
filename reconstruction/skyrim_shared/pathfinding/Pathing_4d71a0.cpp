// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, shape and pointer release as in solved Pathing_4d7280; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d71a0 Pathing::Function4d71a0
// Adapted bodies: none
#include "Pathing_4d71a0.h"

// Returns the subject's own pathing location, or builds one from its position when it has none.
BSPathingLocation Pathing::Function4d71a0(TESObjectREFR* a_ref)
{
    BSPathingLocation result;
    if (!a_ref->Function6a68f0(result)) {
        BSTSmartPointer<BSPathingCell> pathingCell;
        Function4dae30(a_ref, pathingCell);
        result = BSPathingLocation(a_ref->position, pathingCell);
    }
    return result;
}
