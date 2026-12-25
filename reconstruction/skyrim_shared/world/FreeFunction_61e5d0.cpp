// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources fnv_decomp and f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the list, its Remove and the counted pointer follow the merged unit skyrim_shared/world/TESImageSpaceModifier_2a3dd0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::Remove, NiPointer::NiPointer and NiPointer::~NiPointer from skyrim_shared/world/TESImageSpaceModifier_2a3dd0.h in this repository, whose list names come from fnv_decomp and whose NiPointer resembles an f3_decomp file, as that header says (both CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectwaterdisplacement.cpp:247
// 0x61e5d0 FreeFunction_61e5d0
#include "FreeFunction_61e5d0.h"

// Clears the screen splatter, calls Functionfefb50 on another global object, then empties the list of active image
// space modifiers except for the instances with flag 1, whose strength becomes zero.
void FreeFunction_61e5d0()
{
    g_obj31a5000->Clear();
    g_obj332e308->Functionfefb50();

    auto* node = &g_tes32303b8->activeImageSpaceModifiers;
    while (node) {
        ImageSpaceModifierInstance* const instance = node->m_item.get();
        if (instance) {
            if ((instance->flags & kInstanceFlag1) == 0) {
                node->Remove(NiPointer<ImageSpaceModifierInstance>(instance));
                continue;
            }
            instance->strength = 0.0f;
        }
        node = node->m_pkNext;
    }
}
