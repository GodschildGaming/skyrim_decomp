// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: setter of one pointer member, stamped as a twin of matched 0x38cf10; the class is the merged TESDataHandler.
// Adapted bodies: the compared body, from its twin 0x38cf10 (skyrim_shared/dialogue/BGSDialogueBranch).
// SPDX-License-Identifier: CC0-1.0
// TESDataHandler_1bd9e0, SetActiveFile, a_file: GUESS(low)
// TESDataHandler, activeFile: CRASHLOGGER_PDB(59818@2026.10.24); declared in the merged header
#pragma once

#include <cstddef>

#include "TESDataHandler_1c3680.h"

// The merged TESDataHandler lacks this setter.
struct TESDataHandler_1bd9e0 : public TESDataHandler
{
    void SetActiveFile(TESFile_8388152d* a_file);
};
static_assert(offsetof(TESDataHandler, activeFile) == 0xD58, "activeFile offset");
