// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3230f0 BGSMenuIcon::BGSMenuIcon
// Adapted bodies: none
#include "BGSMenuIcon_3230f0.h"

// Builds the form and its icon component, resets the form data and records the form type.
BGSMenuIcon::BGSMenuIcon()
{
    InitializeData();
    formType = FormType::MenuIcon;
}
