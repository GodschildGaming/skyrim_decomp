// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x359250 GameFunctions::AddFlames
// Adapted bodies: none
#include "GameFunctions_359250.h"

// When the calling reference has a 3D object, passes its node (null when the object is not a node) to the flame helper
// (a guess from the command name) and sets the result to the helper's flag. When that flag is set, the node is
// updated with a dirty update at time zero. Then in console mode prints the result. The 3D object is fetched twice.
// Always returns true.
bool GameFunctions::AddFlames(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                              ScriptLocals*, double& a_result, std::uint32_t&)
{
    if (a_thisObj && a_thisObj->Get3D2()) {
        NiAVObject* const object3D = a_thisObj->Get3D2();
        NiNode* node = nullptr;
        if (object3D) {
            node = object3D->AsNode();
        }
        a_result = Function2e5c00(node);
        if (std::fabs(a_result) > 0.0001) {
            NiUpdateData updateData;
            updateData.time = 0.0F;
            updateData.flags = NiUpdateData::Flag::kDirty;
            node->Update(updateData);
        }
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183e348, a_result);
        }
    }
    return true;
}
