// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkString::strCmp: CRASHLOGGER_PDB(59818@2026.10.24); its parameters follow the merged hkbCharacterSetup_afffe0.h
// FindNamec6e550, g_names1a18ec0, kNumNamesc6e550, a_name, a_lhs, a_rhs: GUESS(low)
// Adapted bodies: none

#pragma once

// Havok's string functions.
namespace hkString
{
int strCmp(const char* a_lhs, const char* a_rhs);  // callee at 0xaa58f0
}

constexpr int kNumNamesc6e550 = 11;

extern const char* const g_names1a18ec0[kNumNamesc6e550];

int FindNamec6e550(const char* a_name);  // compared: 0xc6e550
