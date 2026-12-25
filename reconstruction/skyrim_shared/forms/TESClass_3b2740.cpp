// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b2740 TESClass::TESClass
// Adapted bodies: none
#include "TESClass_3b2740.h"
#include <cstring>

// Builds the form with its name, description and icon components, records the form type, clears the class
// data and fills in the default bleedout and voice points from two settings.
TESClass::TESClass()
{
    formType = FormType::Class;
    std::memset(&data, 0, sizeof(data));
    data.bleedoutDefault = g_defaultBleedout20a13a0.data.f;
    data.voicePoints = g_defaultVoicePoints20a1298.data.i;
}
