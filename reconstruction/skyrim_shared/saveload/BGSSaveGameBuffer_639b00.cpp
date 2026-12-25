// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through BGSSaveGameBuffer.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x639b00 BGSSaveGameBuffer::SaveForm
// CI hash: 0x639b00 ?SaveForm@BGSSaveGameBuffer@@QEAAXPEAVTESForm@@I@Z
// Adapted bodies: none.
#include "BGSSaveGameBuffer_639b00.h"

// Saves which form this is; a missing form is saved as number zero.
void BGSSaveGameBuffer::SaveForm(TESForm* a_form, std::uint32_t)
{
    BGSNumericIDIndex_639b00 index(a_form ? a_form->formID : 0);
    SaveBytes(&index, sizeof(index));
}
