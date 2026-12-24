// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; CrashLogger PDB names and layout; community declarations; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataObjectList: EXE_RTTI STANDIN; the name and bases from the type descriptors of the creator and of the class's virtual table. The CrashLogger PDB names the function after a creator of CombatDisableAimController, which those descriptors contradict
// ObjectListEntry, items: GUESS(low); the names the merged unit BGSPackageDataObjectList_451d90.h uses
// unk18, unk38: GUESS(low)
// BGSNamedPackageData, IAITarget, IPackageData: from BGSPackageDataLocation_44f8c0.h, labelled there
// BSTArray: from bscore/BSTArray_73c7e0.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSPackageDataLocation_44f8c0.h"
#include "bscore/BSTArray_73c7e0.h"
#include "bssystem/BSTDerivedCreator.h"

struct ObjectListEntry;

// A list of objects a package works with.
class BGSPackageDataObjectList : public BGSNamedPackageData<IAITarget>
{
public:
    // Starts empty and keeps a pointer to itself.
    BGSPackageDataObjectList() :
        unk38(0)
    {
        unk18 = this;
    }

    BGSPackageDataObjectList* unk18;  // 18
    BSTArray<ObjectListEntry> items;  // 20
    std::uint32_t             unk38;  // 38
};
static_assert(offsetof(BGSPackageDataObjectList, unk18) == 0x18, "BGSPackageDataObjectList::unk18 offset");
static_assert(offsetof(BGSPackageDataObjectList, items) == 0x20, "BGSPackageDataObjectList::items offset");
static_assert(offsetof(BGSPackageDataObjectList, unk38) == 0x38, "BGSPackageDataObjectList::unk38 offset");
static_assert(sizeof(BGSPackageDataObjectList) == 0x40, "the allocation size the creator requests");
