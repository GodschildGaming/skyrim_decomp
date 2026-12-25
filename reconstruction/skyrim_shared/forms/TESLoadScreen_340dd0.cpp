// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x340dd0 TESLoadScreen::TESLoadScreen
// Adapted bodies: none
#include "TESLoadScreen_340dd0.h"

// Starts with no conditions, no model and empty text, and marks the form initialised at once.
TESLoadScreen::TESLoadScreen()
    : loadNIFData(nullptr)
{
    formType = FormType::LoadScreen;
    SetFormFlag(true);
}
