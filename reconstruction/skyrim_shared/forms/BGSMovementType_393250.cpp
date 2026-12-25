// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x393250 BGSMovementType::BGSMovementType
// Adapted bodies: none
#include "BGSMovementType_393250.h"
#include <cfloat>

// Starts as an unnamed type with all speeds zero, sets the three values after the speeds to the largest
// float (presumably meaning no limit) and records the form type.
BGSMovementType::BGSMovementType()
{
    movementTypeData.directional = FLT_MAX;
    movementTypeData.movementSpeed = FLT_MAX;
    movementTypeData.rotationSpeed = FLT_MAX;
    formType = FormType::MovementType;
}
