// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x375120 ConsoleFunctions::Cmd_SaveGame_Execute
// Adapted bodies: none
#include "ConsoleFunctions_375120.h"

// Reads a save file name and four flags. When a save device is ready, hands the device number, the flags packed
// into one word and the file name to the save/load manager; otherwise prints a message. Returns false when the
// parameters cannot be read, else true.
bool ConsoleFunctions::Cmd_SaveGame_Execute(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                            double&, std::uint32_t& a_opcodeOffsetPtr)
{
    char          fileName[0x200];
    std::uint32_t flag0 = 0;
    std::uint32_t flag1 = 0;
    std::uint32_t flag2 = 0;
    std::uint32_t flag3 = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, fileName, &flag0, &flag1, &flag2, &flag3)) {
        return false;
    }
    if (g_uiSaveLoadManager31e0140->Function990c40()) {
        g_saveLoadManager3223e60->Function6227f0(BGSSaveLoadManager::kSaveDevice,
                                                 flag0 | (flag1 << 1) | (flag2 << 2) | (flag3 << 3), fileName);
    } else {
        g_31dfb70->Function90f1b0(g_format1841060);
    }
    return true;
}
