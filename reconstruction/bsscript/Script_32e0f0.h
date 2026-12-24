// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CommonLibSSE-NG names the class Script where CrashLogger says TESScript; only the member the compared code defines is declared
// Script::IsAnInteger: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it TESScript::IsAnInteger; static because the function takes only the string
// a_string, current, result, first: GUESS(low)
#pragma once

class Script
{
public:
    static bool IsAnInteger(const char* a_string);  // compared: 0x32e0f0
};
