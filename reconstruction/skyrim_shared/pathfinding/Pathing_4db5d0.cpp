// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header and beside the constant
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4db5d0 Pathing::Function4db5d0
// Adapted bodies: BSTSmartPointer::operator= follows NiPointer::operator= in the solved unit bscore/BSPointerHandleManagerInterface.h
#include "Pathing_4db5d0.h"

// kCellForm: OBSERVED
constexpr FormType kCellForm = static_cast<FormType>(0x3C);

// Makes the pathing space for a form id that names either a cell or a world space.
void Pathing::Function4db5d0(std::uint32_t a_formID, BSTSmartPointer<PathingSpace>& a_spaceOut)
{
    TESWorldSpace* worldSpace = nullptr;
    TESObjectCELL* cell = nullptr;
    TESForm* form = LookupFormByID(a_formID);
    // NOTE: original: the form is used without a check that the lookup found one
    if (form->formType == kCellForm) {
        cell = static_cast<TESObjectCELL*>(form);
    } else {
        worldSpace = static_cast<TESWorldSpace*>(form);
    }
    a_spaceOut = new PathingSpace(worldSpace, cell);
}
