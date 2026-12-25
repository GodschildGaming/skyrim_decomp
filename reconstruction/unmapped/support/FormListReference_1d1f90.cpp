// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d1f90 FormListReference_1d1f90::Resolve1d1f90
// CI hash: 0x1d1f90 ?Resolve1d1f90@FormListReference_1d1f90@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: the closing block follows the merged unit of 0x1e8670 (reconstruction/skyrim_shared/world/TESImageSpaceModifiableForm_1e8670.cpp)
#include "FormListReference_1d1f90.h"

// Turns the stored form ID into the form list, with the ID rebased against the owner's file. When the
// list is not found, the owner is asked for its editor name, unless such a query is already running.
void FormListReference_1d1f90::Resolve1d1f90(TESForm* a_owner)
{
    std::uint32_t formID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(list));
    if (formID != 0) {
        TESForm::AddCompileIndex(formID, a_owner ? a_owner->GetFile(-1) : nullptr);
        list = dynamic_cast<BGSListForm*>(TESForm::LookupByID(formID));
        if (!list && a_owner && !g_imageSpaceGuard21a3788) {
            g_imageSpaceGuard21a3788 = true;
            a_owner->Slot32();
            g_imageSpaceGuard21a3788 = false;
        }
    }
}
