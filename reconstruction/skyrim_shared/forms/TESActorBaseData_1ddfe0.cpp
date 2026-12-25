// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling names, through the shared context header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ddfe0 TESActorBaseData::sub_14018D3B0
// CI hash: 0x1ddfe0 ?sub_14018D3B0@TESActorBaseData@@QEAAXPEAV1@@Z
// Adapted bodies: none.
#include "TESActorBaseData_1ddfe0.h"

// Replaces the factions by those of the source.
void TESActorBaseData::sub_14018D3B0(TESActorBaseData* a_source)
{
    AutoMemContext context(kFactionMemoryContext);
    {
        AutoMemContext clearContext(kFactionMemoryContext);
        factions.RemoveAll();
    }
    a_source->factions.CopyTo(factions);
}
