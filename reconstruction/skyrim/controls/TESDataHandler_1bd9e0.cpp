// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: setter of one pointer member, stamped as a twin of matched 0x38cf10; the class is the merged TESDataHandler.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1bd9e0 TESDataHandler_1bd9e0::SetActiveFile
// CI hash: 0x1bd9e0 ?SetActiveFile@TESDataHandler_1bd9e0@@QEAAXPEAUTESFile_8388152d@@@Z
#include "TESDataHandler_1bd9e0.h"

// Sets the active plugin file.
void TESDataHandler_1bd9e0::SetActiveFile(TESFile_8388152d* a_file)
{
    activeFile = a_file;
}
