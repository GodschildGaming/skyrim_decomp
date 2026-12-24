// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x355ce0 GameFunctions::AddToMap
// Adapted bodies: none
#include "GameFunctions_355ce0.h"

// Reads a marker reference and a fast-travel flag. When the reference has a map marker, it makes the marker visible
// and marks the reference changed and, when the flag is set, lets the player travel to it. When the marker was not
// visible before, or the flag is set and it could not be travelled to before, it shows a notification with the marker
// name. Sets the result to 1 and returns true, unless parsing fails, when it returns false.
bool GameFunctions::AddToMap(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    bool           changed = false;
    TESObjectREFR* markerRef = nullptr;
    std::int32_t   fastTravel = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &markerRef, &fastTravel)) {
        return false;
    }
    if (markerRef && markerRef->Function301120()) {
        if (!markerRef->Function301120()->Function190b00()) {
            changed = true;
        }
        markerRef->Function301120()->Function190b10(true);
        markerRef->AddChange(kMarkerChangeFlag);
        if (fastTravel) {
            if (!markerRef->Function301120()->Function190b40()) {
                changed = true;
            }
            markerRef->Function301120()->Function190b50(true);
        }
        if (changed) {
            char              text[0x104];
            const char* const format = g_format20ad220;
            Function118990(text, sizeof(text), format, markerRef->Function301120()->Function190a90());
            ShowNotification991a30(text, nullptr, true);
        }
    }
    a_result = 1.0;
    return true;
}
