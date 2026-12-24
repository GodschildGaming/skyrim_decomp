// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3794f0 ConsoleFunctions::SetTreeLeafFlexibility
// Adapted bodies: none
#include "ConsoleFunctions_3794f0.h"

// Reads a value and, when the calling reference's base object is a tree, hands the tree and the value to the tree
// object's setter in leaf-flexibility mode, then copies the tree's leaf amplitude and frequency onto the reference's
// loaded node. Returns false when the value cannot be read, else true.
bool ConsoleFunctions::SetTreeLeafFlexibility(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                              double&, std::uint32_t& a_opcodeOffsetPtr)
{
    float value = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &value)) {
        return false;
    }
    if (a_thisObj) {
        TESObjectTREE* const  tree = dynamic_cast<TESObjectTREE*>(a_thisObj->GetBaseObject());
        BSLeafAnimNode* const node = static_cast<BSLeafAnimNode*>(a_thisObj->Get3D2());
        if (tree) {
            g_obj219e5d8->Function43fb20(tree, value, Obj43f9d0::kLeafFlexibility);
            node->leafAmplitudeRefr = tree->data.leafAmplitude;  // NOTE: original writes the node without a null check
            node->leafFrequency = tree->data.leafFrequency;
        }
    }
    return true;
}
