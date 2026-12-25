// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources fnv_decomp and f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the list, its Remove and the counted pointer of the included header follow the merged unit skyrim_shared/world/TESImageSpaceModifier_2a3dd0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: through the included FreeFunction_61e5d0.h, BSSimpleList::Remove, NiPointer::NiPointer and NiPointer::~NiPointer from skyrim_shared/world/TESImageSpaceModifier_2a3dd0.h in this repository, whose list names come from fnv_decomp and whose NiPointer resembles an f3_decomp file, as that header says (both CC0-1.0).
// 0x65a250 FreeFunction_65a250
#include "FreeFunction_65a250.h"

// Applies the active image space modifiers for one frame and takes the ones out of the list whose Slot25 returns true.
// The others are only applied while the global flag is set. Moves the clock on first when asked to.
void FreeFunction_65a250(void*, bool a_advanceTime)
{
    Function2a4270();
    g_imageSpaceManager33d40a0->Function14eec10();
    if (a_advanceTime) {
        g_currentTime31a5810 += g_frameSeconds3275608;
    }

    auto* node = &g_tes32303b8->activeImageSpaceModifiers;
    while (node) {
        ImageSpaceModifierInstance* const instance = node->m_item.get();
        if (instance) {
            if (instance->Slot25()) {
                node->Remove(NiPointer<ImageSpaceModifierInstance>(instance));
                continue;
            }
            if (g_flag_207b7e0) {
                instance->Apply();
            }
        }
        node = node->m_pkNext;
    }

    g_imageSpaceManager33d40a0->Function14eed00();
}
