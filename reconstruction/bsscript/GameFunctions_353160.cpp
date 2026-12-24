// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x353160 GameFunctions::Disable
// Adapted bodies: none
#include "GameFunctions_353160.h"

// Reads a fade flag. When the calling reference is neither disabled nor temporary: if it has a parent reference
// nothing more happens; otherwise, for a positive fade flag, marks the loaded fade node for fading out, then disables
// the reference with or without a fade. In every case except the parent one the locals get their flag set. Returns
// false when the parameter cannot be read, else true.
bool GameFunctions::Disable(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                            std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t fadeOut = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &fadeOut)) {
        return false;
    }
    if (a_thisObj && !TestBit(a_thisObj->formFlags, TESObjectREFR::kDisabledBit) &&
        !TestBit(a_thisObj->formFlags, TESObjectREFR::kTemporaryBit)) {
        BSPointerHandle<TESObjectREFR> parent;
        if (a_thisObj->Function302ec0(parent).handle) {
            return true;
        }
        if (fadeOut > 0) {
            NiAVObject* const node = a_thisObj->Get3D2();
            if (node) {
                BSFadeNode* const fadeNode = node->AsFadeNode();
                if (fadeNode) {
                    fadeNode->unk153 &= ~BSFadeNode::kFadeClearMask;
                    fadeNode->unk153 |= BSFadeNode::kFadeOutFlags;
                }
            }
        }
        Function345830(a_thisObj, fadeOut != 0);
    }
    a_locals->flags |= ScriptLocals::kChangedFlag;  // NOTE: original reads a_locals without a null check
    return true;
}
