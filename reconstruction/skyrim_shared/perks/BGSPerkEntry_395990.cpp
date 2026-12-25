// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public New Vegas sibling decompilation through the included header).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14056f3c0.cpp:1
// 0x395990 BGSPerkEntry::CreatePerkEntryOfType
// CI hash: 0x395990 ?CreatePerkEntryOfType@BGSPerkEntry@@SAPEAV1@IPEAVBGSPerk@@@Z
// Adapted bodies: CreatePerkEntryOfType and the constructors follow the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSPerkEntry_395990.h"
// Creates an empty entry of the given kind for a perk; null for an unknown kind.
BGSPerkEntry* BGSPerkEntry::CreatePerkEntryOfType(std::uint32_t a_type, BGSPerk* a_perk)
{
    BGSPerkEntry* entry = nullptr;
    switch (a_type)
    {
    case kQuest:
        entry = new BGSQuestPerkEntry;
        break;
    case kAbility:
        entry = new BGSAbilityPerkEntry;
        break;
    case kEntryPoint:
        entry = new BGSEntryPointPerkEntry;
        break;
    }
    if (entry)
    {
        entry->SetParent(a_perk);
    }
    return entry;
}
