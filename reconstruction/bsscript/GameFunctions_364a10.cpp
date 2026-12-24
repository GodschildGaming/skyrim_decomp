// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x364a10 GameFunctions::SetVATSTarget
// Adapted bodies: none
#include "GameFunctions_364a10.h"

// Reads whether the calling reference should be a VATS target. When the reference is destructible, compares that
// with the VATS-targetable flag of its base object's destruction data (false when it has none) and has the reference
// clear its flag bit 26 when they agree and set it when they differ, presumably inverting the base flag. Returns
// false when the value cannot be read, else true.
bool GameFunctions::SetVATSTarget(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t targetable = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &targetable)) {
        return false;
    }
    if (TestBit(a_thisObj->formFlags, TESObjectREFR::kHasDestructibleBit)) {
        const bool wanted = targetable != 0;
        bool       current = false;
        BGSDestructibleObjectForm* const form = a_thisObj->objectReference->GetDestructibleForm();
        if (form && form->data) {
            current = (form->data->flags & static_cast<std::uint8_t>(DestructibleObjectData::Flag::kVatsTargetable)) != 0;
        }
        // Two separate calls with a constant each, the shape the compiled code keeps.
        if (current == wanted) {
            a_thisObj->Function1e6590(false);
        } else {
            a_thisObj->Function1e6590(true);
        }
    }
    return true;
}
