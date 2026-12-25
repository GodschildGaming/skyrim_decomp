// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; sibling sources through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3aebd0 BGSVoiceType::Load
// CI hash: 0x3aebd0 ?Load@BGSVoiceType@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
#include "BGSVoiceType_3aebd0.h"

// Reads a voice type record: script data, editor ID, object bounds and the flag byte. Gives false for a record of another type.
bool BGSVoiceType::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != kVoiceTypeForm) {
        return false;
    }

    Function1e6900(a_mod);
    while (const std::uint32_t chunkId = a_mod->GetCurrentSubRecordType()) {
        switch (chunkId) {
        case 'DAMV':  // the record tags are stored with their first letter in the low byte
            Function1e6640(a_mod);
            break;
        case 'DIDE': {
            AutoMemContext context(kTextContext1e1590);
            AutoScrapBuffer buffer(a_mod->actualChunkSize, kScratchAlignment1e1590);
            char* text = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(text, kMaxEditorIDSize);
            SetFormEditorID(text);
            break;
        }
        case 'DNBO':
            LoadObjectBound(a_mod);
            break;
        case 'MAND':
            a_mod->ReadData(&data, sizeof(data));
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }

    SetFormFlag(true);
    return true;
}
