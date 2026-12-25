// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; the fo4-private sibling through the merged twin TESLandTexture_2b68f0).
// Code origin: adapted in part from the merged unit skyrim_shared/world/TESLandTexture_2b68f0, whose list and memory scope it uses; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// BGSNote_3944f0::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSNote_3944f0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; there without the suffix; the member names follow the note types there
// NoteText3944f0, NotePicture3944f0: GUESS(low) STANDIN; only the virtual destructor of each is known
// text, picture, quests, type, kText, kPicture, unk00, unk98: GUESS(low)
// TESQuest: GUESS(low); forward declaration only
// BSSimpleList::RemoveAll: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through skyrim_shared/world/TESLandTexture_2b68f0.h, which defines it
// BSSimpleList, MemoryContextScope: from skyrim_shared/world/TESLandTexture_2b68f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/world/TESLandTexture_2b68f0.h"

class TESQuest;

class NoteText3944f0
{
public:
    virtual ~NoteText3944f0();  // 00
};

class NotePicture3944f0
{
public:
    virtual ~NotePicture3944f0();  // 00
};

// BGSNote; the merged header BGSNote.h declares it without ClearData and without the item list.
class BGSNote_3944f0
{
public:
    enum : std::int8_t
    {
        kText = 1,
        kPicture = 2,
    };

    void ClearData();  // compared: 0x3944f0

    std::uint8_t unk00[0x90];  // 00
    union
    {
        NoteText3944f0*    text;     // 90
        NotePicture3944f0* picture;  // 90
    };
    std::uint64_t           unk98;   // 98
    BSSimpleList<TESQuest*> quests;  // A0
    std::int8_t             type;    // B0
};
static_assert(offsetof(BGSNote_3944f0, text) == 0x90, "BGSNote_3944f0::text offset");
static_assert(offsetof(BGSNote_3944f0, quests) == 0xA0, "BGSNote_3944f0::quests offset");
static_assert(offsetof(BGSNote_3944f0, type) == 0xB0, "BGSNote_3944f0::type offset");
