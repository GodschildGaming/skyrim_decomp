// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x372aa0 ConsoleFunctions::SetVel
// Adapted bodies: none
#include "ConsoleFunctions_372aa0.h"

// Reads an axis letter and a speed. When there is a calling reference, builds a velocity that has the speed on that
// axis (all zero for another letter) and hands it, with the flag set, to the reference's 3D. Returns false when the
// values cannot be read, else true.
bool ConsoleFunctions::SetVel(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr)
{
    char  axis;
    float speed = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &axis, &speed)) {
        return false;
    }
    if (a_thisObj) {
        NiPoint3 velocity = { 0.0f, 0.0f, 0.0f };
        switch (axis) {
        case 'X':
            velocity.x = speed;
            break;
        case 'Y':
            velocity.y = speed;
            break;
        case 'Z':
            velocity.z = speed;
            break;
        }
        a_thisObj->Get3D2()->Function404e40(velocity, true);
    }
    return true;
}
