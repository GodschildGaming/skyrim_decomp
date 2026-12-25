// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; sibling sources through the included shared header; the pinned image listing).
// Code origin: from the pinned image listing; the body follows the merged GetDescription at 0x1e1380; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e1590 TESDescription::Function1e1590
// CI hash: 0x1e1590 ?Function1e1590@TESDescription@@QEAAXAEAVBSString@@PEAVTESForm@@I@Z
// Adapted bodies: TESDescription::Function1e1590, from skyrim_shared/forms/TESDescription.cpp
#include "TESDescription_1e1590.h"

// Empties the text, then fills it with the description of the form: straight from its file when the check at 0x1ce650
// holds, otherwise from the first subrecord of the given type after the stored file position.
void TESDescription::Function1e1590(BSString& a_out, TESForm* a_parent, std::uint32_t a_fieldType)
{
    AutoMemContext context(kTextContext1e1590);
    a_out.Set(nullptr, 0);

    if (a_parent) {
        TESFile* file = a_parent->GetDescriptionOwnerFile();
        if (file) {
            if (file->Function1ce650()) {
                AutoScrapBuffer buffer(kTextBufferSize1e1590, kScratchAlignment1e1590);
                const char* text = descriptionText.Function20d760(file, buffer, kTextBufferSize1e1590);
                a_out.Set(text, 0);
            } else if (fileOffset != 0) {
                TESFile* duplicate = file->Duplicate(kDuplicateCacheSize1e1590);
                duplicate->Seek(fileOffset);
                do {
                    if (duplicate->GetCurrentSubRecordType() == a_fieldType) {
                        AutoScrapBuffer buffer(kTextBufferSize1e1590, kScratchAlignment1e1590);
                        const char* text = descriptionText.Function20d760(duplicate, buffer, kTextBufferSize1e1590);
                        a_out.Set(text, 0);
                        break;
                    }
                } while (duplicate->SeekNextSubrecord());
            }
        }
    }
}
