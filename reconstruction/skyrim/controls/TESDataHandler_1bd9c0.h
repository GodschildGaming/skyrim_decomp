// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: adapted from the unit of its twin 0x2da3b0 (skyrim_shared/world/TESObjectCELL_2b9710); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// TESDataHandler, TESDataHandler::activeFile, TESFile_8388152d, TESFile_8388152d::fileName: CRASHLOGGER_PDB(59818@2026.10.24); from the included headers
// TESDataHandler_1bd9c0, Function1bd9c0: GUESS(low)
#pragma once

#include "TESDataHandler_1c3680.h"
#include "generated/crashlogger_pdb/types/TESFile_8388152d.h"

// The merged TESDataHandler lacks this member function, so this view adds it.
struct TESDataHandler_1bd9c0 : TESDataHandler
{
    const char* Function1bd9c0() const;  // compared: 0x1bd9c0
};
