// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged 0x78da40 (reconstruction/unmapped/support/TESActionData_78da40.cpp), the same function of a derived class; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x240e50 BGSActionData::Clone
// CI hash: 0x240e50 ?Clone@BGSActionData@@UEBAPEAV1@XZ
// Adapted bodies: the compared body, from its twin 0x78da40 (reconstruction/unmapped/support/TESActionData_78da40.cpp)
#include "BGSActionData_240e50.h"

// Makes a copy on the engine heap that shares the references, the first event and the sequence; the flags start empty.
BGSActionData* BGSActionData::Clone() const
{
    BGSActionData* copy = new BGSActionData(0, nullptr, nullptr, nullptr);
    copy->CopyInput(*this);
    copy->CopyOutput(*this);
    return copy;
}
