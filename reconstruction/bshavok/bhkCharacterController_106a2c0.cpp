// Source exposure: mixed (community declarations; sibling source through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: the body follows the merged unit TESObjectCELL_2c7200; the owner and its layout are from the declarations labelled below and the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x106a2c0 bhkCharacterController_106a2c0::GetCurrentShape
// CI hash: 0x106a2c0 ?GetCurrentShape@bhkCharacterController_106a2c0@@QEAAPEAVbhkShape@@XZ
// Adapted bodies: the conditional return of a counted pointer, from reconstruction/skyrim_shared/world/TESObjectCELL_2c7200.cpp.
#include "bhkCharacterController_106a2c0.h"

// Returns the selected shape, or null when the selection is past the last shape.
bhkShape* bhkCharacterController_106a2c0::GetCurrentShape()
{
    return currentShape < kShapeCount ? shapes[currentShape] : nullptr;
}
