// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35e390 GameFunctions::PlayBink
// Adapted bodies: none
#include "GameFunctions_35e390.h"

// Reads a Bink file name and four flags (the first defaults to 0, the others to 1), then plays the video with the
// flags in the same argument positions the papyrus PlayBink uses, between the two I/O manager calls. Returns false
// when the parameters cannot be read, else true.
bool GameFunctions::PlayBink(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    char         binkName[0x200];
    std::int32_t flagFirst = 0;
    std::int32_t flagSecond = 1;
    std::int32_t flagThird = 1;
    std::int32_t flagFourth = 1;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, binkName, &flagFirst, &flagSecond, &flagThird, &flagFourth)) {
        return false;
    }
    g_ioManager331f570->Functionfc7090();
    PlayVideo(g_videoPlayer, binkName, flagFirst != 0, false, false, false, flagFourth != 0, false, flagSecond != 0,
              flagThird != 0);
    g_ioManager331f570->Functionfc70d0();
    return true;
}
