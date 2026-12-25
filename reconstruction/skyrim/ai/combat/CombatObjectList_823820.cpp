// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_d_o2.cpp:796
// 0x823820 CombatObjectList::LoadGame823820
// CI hash: 0x823820 ?LoadGame823820@CombatObjectList@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "CombatObjectList_823820.h"

// Reads the list from a save game; objects that are no longer valid are dropped again.
void CombatObjectList::LoadGame823820(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t count = a_buffer->LoadPackedSize();
    objects.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        NiPointer<CombatObject>& item = objects.items[i];
        item = a_buffer->LoadObject();
        if (!item->IsValid823820()) {
            objects.RemoveRange(i, 1);
            --count;
            --i;
        }
    }
    a_buffer->LoadValue(unk18);
    a_buffer->LoadValue(unk1C);
    a_buffer->LoadValue(unk20);
    a_buffer->LoadValue(unk24);
    a_buffer->LoadValue(unk28);
}
