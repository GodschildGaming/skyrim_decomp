// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x990d10 UISaveLoadManager990d10::LoadSave
// CI hash: 0x990d10 ?LoadSave@UISaveLoadManager990d10@@QEAAXPEAVBGSSaveLoadFileEntry@@@Z
// Adapted bodies: none
#include "UISaveLoadManager990d10.h"

// Notes the level and experience of the chosen save for display and hands the save to the save manager.
void UISaveLoadManager990d10::LoadSave(BGSSaveLoadFileEntry* a_entry)
{
    if (a_entry) {
        float experience;
        float nextExperience;
        a_entry->GetExperience(experience, nextExperience);
        const std::uint32_t level = a_entry->GetCharacterLevel();
        g_shownProgress20baf10.experience = experience;
        g_shownProgress20baf10.nextExperience = nextExperience;
        g_shownProgress20baf10.level = level;
        g_saveLoadManager3223e60->Function625a10(a_entry);
    }
}
