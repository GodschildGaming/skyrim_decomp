// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x330060 ConditionFunctions::GetInZone
// Adapted bodies: none
#include "ConditionFunctions_330060.h"

// Sets the result to 1 when the encounter zone of the calling reference is the one passed as the first parameter,
// otherwise 0. The zone is the parent cell's, or when the reference has no cell or the cell has none, the world
// space's. When the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::GetInZone(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_param1) {
        BGSEncounterZone* zone = nullptr;
        TESObjectCELL* const cell = a_thisObj->parentCell;
        if (cell) {
            zone = cell->GetBGSEncounterZone();
        }
        if (!zone) {
            TESWorldSpace* const worldSpace = a_thisObj->GetWorldSpace();
            if (worldSpace) {
                zone = worldSpace->encounterZone;
            }
        }
        if (zone == a_param1) {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1836d60, a_result);
    }
    return true;
}
