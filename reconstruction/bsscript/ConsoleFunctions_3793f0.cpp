// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3793f0 ConsoleFunctions::SetTreeBranchAnimationRange
// Adapted bodies: none
#include "ConsoleFunctions_3793f0.h"

// Reads a start and a length and, when the calling reference's base object is a tree with a loaded tree node, sets
// the node's animated range to them if the range fits inside the node's entry count, otherwise to the whole count
// starting at zero. Returns false when the values cannot be read, else true.
bool ConsoleFunctions::SetTreeBranchAnimationRange(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                                   double&, std::uint32_t& a_opcodeOffsetPtr)
{
    std::uint32_t start = 0;
    std::uint32_t range = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &start, &range)) {
        return false;
    }
    if (a_thisObj) {
        TESObjectTREE* const tree = dynamic_cast<TESObjectTREE*>(a_thisObj->GetBaseObject());
        BSTreeNode* const    node = static_cast<BSTreeNode*>(a_thisObj->Get3D2());
        if (tree && node) {
            const std::uint32_t total = node->boneCount;
            if (start < total && start + range <= total) {
                node->rangeStart = start;
                node->rangeCount = range;
            } else {
                node->rangeStart = 0;
                node->rangeCount = total;
            }
        }
    }
    return true;
}
