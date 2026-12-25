// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the reference view comes from the merged sibling TESObjectREFR_866880.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8668e0 TESObjectREFR_8668e0::GetUpperBoundHeight
// CI hash: 0x8668e0 ?GetUpperBoundHeight@TESObjectREFR_8668e0@@SAMPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "TESObjectREFR_8668e0.h"

// Upper reach along y: a character answers from its controller's box or its cached length, anything else from its scaled bound.
float TESObjectREFR_8668e0::GetUpperBoundHeight(TESObjectREFR* a_ref)
{
    Character_8668e0* character = nullptr;
    if (a_ref) {
        character = a_ref->formType == kCharacterFormType ? static_cast<Character_8668e0*>(a_ref) : nullptr;
    }
    const CharacterController_8668e0* controller = character ? character->GetCharController() : nullptr;
    if (controller) {
        return controller->GetBoundExtents().y + controller->GetBoundCenter().y;
    }
    if (character) {
        return character->Function6859f0();
    }
    // NOTE: as in the merged sibling, only the cast above tolerates a null reference.
    NiPoint3Stand866880 bound;
    const NiPoint3Stand866880* upper = a_ref->GetBoundMax(bound);
    return a_ref->GetScale() * upper->y;
}
