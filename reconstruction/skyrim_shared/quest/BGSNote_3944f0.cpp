// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; the fo4-private sibling through the merged twin TESLandTexture_2b68f0).
// Code origin: adapted in part from the merged unit skyrim_shared/world/TESLandTexture_2b68f0, whose list and memory scope it uses; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3944f0 BGSNote_3944f0::ClearData
// CI hash: 0x3944f0 ?ClearData@BGSNote_3944f0@@QEAAXXZ
// Adapted bodies: the list clearing call follows its twin 0x2b68f0 (reconstruction/skyrim_shared/world/TESLandTexture_2b68f0.cpp)
#include "BGSNote_3944f0.h"

// Empties the list and deletes the text or the picture, whichever the note type says it holds.
void BGSNote_3944f0::ClearData()
{
    MemoryContextScope context(101);
    quests.RemoveAll(nullptr, nullptr);
    switch (type) {
    case kText:
        delete text;
        text = nullptr;
        break;
    case kPicture:
        delete picture;
        picture = nullptr;
        break;
    }
}
