// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// LogLoadGameError: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadGame, gBGSSaveLoadGame: GUESS(low); the names the merged header skyrim_shared/refs/SaveLoadGlobals.h gives them
// BGSSaveLoadGame::Function618180, a_format, a_args, args: GUESS(low)
#pragma once

#include <cstdarg>

class BGSSaveLoadGame
{
public:
    void Function618180(const char* a_format, va_list a_args);  // external: 0x618180
};

extern BGSSaveLoadGame* gBGSSaveLoadGame;

void LogLoadGameError(const char* a_format, ...);  // compared: 0x614100
