// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31b4c0 BGSColorForm::BGSColorForm
// Adapted bodies: none
#include "BGSColorForm_31b4c0.h"

// Builds the form and its name component, clears the colour and the flags and records the form type.
BGSColorForm::BGSColorForm()
{
    color = Color();
    flags = 0;
    formType = FormType::ColorForm;
}
