// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x15fed0 (reconstruction/skyrim_shared/extradata/ExtraDataList_15fed0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15fda0 ExtraDataList_15fda0::SetOwnerForm
// CI hash: 0x15fda0 ?SetOwnerForm@ExtraDataList_15fda0@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: the compared body, from its look-alike 0x15fed0 (reconstruction/skyrim_shared/extradata/ExtraDataList_15fed0.cpp)
#include "ExtraDataList_15fda0.h"

// Stores the owner in the ownership record, adding or removing the record as needed. A form created
// at run time is not stored unless the thread allows it.
void ExtraDataList_15fda0::SetOwnerForm(TESForm* a_owner)
{
    AutoMemContext context(0x61);
    if (g_allowCreatedOwner_tls_0x5d8 || !a_owner || !a_owner->IsTemporaryFormID()) {
        BSWriteLockGuard guard(_lock);
        ExtraOwnership* extra = static_cast<ExtraOwnership*>(GetByType(kOwnership));
        if (extra) {
            if (!a_owner) {
                Function17fa30(extra, true);
            } else {
                extra->owner = a_owner;
            }
        } else if (a_owner) {
            Add(new ExtraOwnership(a_owner));
        }
    }
}
