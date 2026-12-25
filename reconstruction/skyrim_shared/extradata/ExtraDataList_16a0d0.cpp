// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x16a4f0 (reconstruction/leaves/ExtraDataListSetters_01.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16a0d0 ExtraDataList_16a0d0::Function16a0d0
// CI hash: 0x16a0d0 ?Function16a0d0@ExtraDataList_16a0d0@@QEAAXPEAVBGSEncounterZone@@@Z
// Adapted bodies: the compared body, from its look-alike 0x16a4f0 (reconstruction/leaves/ExtraDataListSetters_01.cpp)
#include "ExtraDataList_16a0d0.h"

// Stores the encounter zone in the zone record, adding the record first when the list has none;
// without a zone the record is removed.
void ExtraDataList_16a0d0::Function16a0d0(BGSEncounterZone* a_zone)
{
    BSWriteLockGuard guard(_lock);
    AutoMemContext context(0x61);
    if (a_zone) {
        ExtraEncounterZone* extra = static_cast<ExtraEncounterZone*>(GetByType(kEncounterZone));
        if (extra) {
            extra->zone = a_zone;
        } else {
            ExtraEncounterZone* created = new ExtraEncounterZone();
            created->zone = a_zone;
            Add(created);
        }
    } else {
        RemoveByType(kEncounterZone);
    }
}
