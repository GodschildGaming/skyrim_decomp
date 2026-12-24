// Source exposure: mixed (community declarations; CrashLogger PDB names; permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36ee80 ConsoleFunctions::SetLODObjectDistance
// Adapted bodies: none
#include "ConsoleFunctions_36ee80.h"

// Reads four distances (all 0 by default) when the command has a parameter list. When there is a current worldspace
// with a terrain manager, stores the first, second and fourth distance (the third is read but unused), asks the
// terrain manager to update around the camera position and prints a message. Returns false when the parameters
// cannot be read, else true.
bool ConsoleFunctions::SetLODObjectDistance(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                            TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                            ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    float distance0 = 0.0f;
    float distance1 = 0.0f;
    float distance2 = 0.0f;
    float distance3 = 0.0f;
    if (a_paramInfo && !Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj,
                                                a_scriptObj, a_locals, &distance0, &distance1, &distance2, &distance3)) {
        return false;
    }
    if (g_tes32303b8->Function1a2610()) {
        BGSTerrainManager* const terrainManager = g_tes32303b8->Function1a2610()->GetWorldTerrainManager();
        if (terrainManager) {
            g_float20b33f0 = distance0;
            g_float20b3408 = distance1;
            g_float20b3420 = distance3;
            std::int32_t refreshFlag = 1;
            terrainManager->Function5160c0(&g_cameraOwner3230740->camera128->world.translate, &refreshFlag);
            g_31dfb70->Function90f1b0(g_format18408e0);
        }
    }
    return true;
}
