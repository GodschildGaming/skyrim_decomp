// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; permitted sibling game code, through a merged unit; other repository units; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; the array classes follow the merged unit skyrim_shared/actors/Character_3b9a20, and their Add the merged unit bscore/BSTArray_3aa130 (adapted from the sibling cited below).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b98d0 Character::Function3b98d0
// Adapted bodies: Character::Function3b98d0 and the array classes follow the merged unit skyrim_shared/actors/Character_3b9a20; BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#include "Character_3b98d0.h"

// Makes a scratch list that holds only a_holder's name and returns what the common step answers for that list.
bool Character::Function3b98d0(const NameHolder3b98d0* a_holder, void* a_passed3, std::uint32_t a_passed4)
{
    BSScrapArray<BSFixedString> names(1);
    names.Add(a_holder->name);
    return Function547910(names, a_passed4, a_passed3);
}
