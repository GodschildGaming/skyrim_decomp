// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; symbol-file names through the merged headers of the class).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a0290 TESDialoguePackageData_4a0290::InitItem
// CI hash: 0x4a0290 ?InitItem@TESDialoguePackageData_4a0290@@UEAAXPEAVTESForm@@@Z
// Adapted bodies: none
#include "TESDialoguePackageData_4a0290.h"

// Turns the stored form number into the topic it names; until then the pointer member holds the number itself.
void TESDialoguePackageData_4a0290::InitItem(TESForm* a_owner)
{
    std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(ptopic));
    AddFormCompileIndex(id, GetFormFile(a_owner, -1));
    ptopic = dynamic_cast<TESTopic*>(LookupFormByID(id));
}
