// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27b620 TESObjectANIO::TESObjectANIO
// Adapted bodies: none
#include "TESObjectANIO_27b620.h"

// Builds the form and its model component, records the form type and resets the unload event name.
TESObjectANIO::TESObjectANIO()
{
    formType = FormType::AnimatedObject;
    unloadEventName = nullptr;
}
