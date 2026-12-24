// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37fdb0 ConsoleFunctions::DeleteMod
// Adapted bodies: none
#include "ConsoleFunctions_37fdb0.h"

// Reads a mod name and builds the path of its manifest. When the manifest file can be opened, the mod is presumably
// deleted through the manifest path; otherwise through its plugin file name. Then the mod list is presumably
// refreshed. Returns false when the name cannot be read, else true.
bool ConsoleFunctions::DeleteMod(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    char modName[0x200];
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, modName)) {
        return false;
    }
    // The subdirectory text and the singleton are read into locals before the format call, in the order the compared
    // code reads them.
    FixedString260 manifestPath;
    const char* const subdirectory = g_text20b4760;
    Single_15999d0* const single = StaticSingleton::Op15999d0();
    manifestPath.Format(g_format1843298, single->text454, subdirectory, modName);
    bool found;
    {
        BSSystemFileStorage file(manifestPath.c_str(), 0, false);
        found = file.IsGood();
    }
    if (found) {
        Function5b4750(manifestPath.c_str(), true);
    } else {
        FixedString260 pluginName;
        pluginName.Format(g_format18432bc, modName);
        Function5b4790(pluginName.c_str());
    }
    Function5b4af0(true);
    return true;
}
