// Source exposure: mixed (community declarations; the run-time type information of the image; CrashLogger PDB names; permitted sibling game code; sibling source f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the name and flag part is the one in BGSPackageDataTopic_454550.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4517c0 BGSPackageDataObjectList::LoadPackage
// Adapted bodies: the inlined BGSNamedPackageData::LoadPackage follows the merged unit unmapped/support/Function_44f1b0 (0x44f1b0, CC0-1.0).
#include "BGSPackageDataObjectList_4517c0.h"

// Reads the name and flag, then the search radius when its chunk is next.
void BGSPackageDataObjectList::LoadPackage(TESFile* a_mod)
{
    float storedRadius;
    BGSNamedPackageData<IAITarget>::LoadPackage(a_mod);
    if (a_mod->GetCurrentSubRecordType() == 0x4D414E43) {  // 'CNAM'
        storedRadius = 0.0f;
        a_mod->ReadStored(storedRadius);
        a_mod->SeekNextSubrecord();
        radius = storedRadius;
    }
}
