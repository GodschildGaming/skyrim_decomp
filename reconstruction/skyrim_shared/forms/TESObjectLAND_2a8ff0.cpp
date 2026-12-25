// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a8ff0 TESObjectLAND::TESObjectLAND
// Adapted bodies: none
#include "TESObjectLAND_2a8ff0.h"
#include <cstring>

// Runs the shared land setup for the first land form only, starts without flags, cell or loaded data,
// and counts the new form.
TESObjectLAND::TESObjectLAND()
{
    if (!g_landTemplateReady31dee78) {
        Call2b3ce0();
        g_landTemplateReady31dee78 = true;
    }
    std::memset(&data, 0, sizeof(data));
    parentCell = nullptr;
    formType = FormType::Land;
    loadedData = nullptr;
    ++g_landCount31dee7c;
}
