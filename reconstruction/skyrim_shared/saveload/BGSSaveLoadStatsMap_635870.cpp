// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d00920.cpp:1
// 0x635870 BGSSaveLoadStatsMap::SaveForm
// CI hash: 0x635870 ?SaveForm@BGSSaveLoadStatsMap@@QEAAXPEAVTESForm@@UBGSChangeFlags@@PEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSSaveLoadStatsMap_635870.h"

// Restarts the buffer for the form: header first, then its initial data and the data of its class.
void BGSSaveLoadStatsMap::SaveForm(TESForm* a_form, BGSChangeFlags a_changeFlags, BGSSaveFormBuffer* a_buffer)
{
    a_buffer->ClearPosition();
    ENUM_FORM_ID formType = static_cast<ENUM_FORM_ID>(a_form->cFormType);
    std::uint32_t formID = a_form->GetFormID();
    a_buffer->SetHeader(formID, a_changeFlags, formType, g_saveLoadManager3223e60->GetMinorVersion());
    a_buffer->SetForm(a_form);
    BGSSaveLoadInitialData::SaveInitialData(a_buffer, a_form, a_changeFlags);
    a_form->SaveGame(a_buffer);
}
