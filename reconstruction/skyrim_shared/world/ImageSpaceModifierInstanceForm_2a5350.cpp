// Source exposure: mixed (binary-analysis of the pinned image, community-headers, CrashLogger PDB names, sibling sources).
// Code origin: the body of the merged unit for 0x2a55a0, the deleting destructor of the same class, checked against this listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a5350 ImageSpaceModifierInstanceForm::~ImageSpaceModifierInstanceForm
// CI hash: 0x2a5350 ??1ImageSpaceModifierInstanceForm@@UEAA@XZ
// Adapted bodies: ImageSpaceModifierInstanceForm::~ImageSpaceModifierInstanceForm, from skyrim_shared/world/ImageSpaceModifierInstanceForm_2a55a0.cpp
#include "ImageSpaceModifierInstanceForm_2a5350.h"

// Releases the counted object at 0x40 and clears each of the two global instance pointers that names this instance.
ImageSpaceModifierInstanceForm::~ImageSpaceModifierInstanceForm()
{
    unk40 = nullptr;
    if (g_currentFormInstance == this) {
        g_currentFormInstance = nullptr;
    }
    if (g_secondFormInstance == this) {
        g_secondFormInstance = nullptr;
    }
}
