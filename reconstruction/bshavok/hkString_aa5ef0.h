// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkString_aa5ef0: GUESS(low); a partial view of hkString, which the tree declares elsewhere
// toLower, toUpper: CRASHLOGGER_PDB(59818@2026.10.24)
// MakeLower, MakeUpper, a_char, a_text: GUESS(low)
#pragma once

// No data members: partial view of hkString_aa5ef0.
class hkString_aa5ef0
{
public:
    static char  toLower(char a_char);     // callee at 0xaa5790
    static char  toUpper(char a_char);     // callee at 0xaa5770
    static char* MakeLower(char* a_text);  // compared: 0xaa5ef0
    static char* MakeUpper(char* a_text);  // compared: 0xaa5f30
};
