// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included header).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_b_f4.cpp:8
// Main, ChangeSignedInPlayer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_userDirectory332e070, g_prefsFolder2077cc0, g_prefsFileName20b57b8, MakeDirectory662760, a_path, a_attributes, kMaxPath, path, collection: GUESS(low) STANDIN
// CreateINIPrefSettingCollection: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name of the getter at 0x1b5310
// INIPrefSettingCollection, kSettingsMemoryContext, ScopedCtx_147420: declared in bsmain/INIPrefSettingCollection_cede70.h and leaves/ScopedCtx_147420.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../leaves/ScopedCtx_147420.h"
#include "INIPrefSettingCollection_cede70.h"

extern char        g_userDirectory332e070[];  // data at 0x332e070
extern const char* g_prefsFolder2077cc0;      // data at 0x2077cc0
extern const char* g_prefsFileName20b57b8;    // data at 0x20b57b8

// Creates one directory; the second argument goes to the system call.
// noexcept: the target's exception data has no entry at this call, the first one belongs to the next call; the function only wraps the system call.
void MakeDirectory662760(const char* a_path, void* a_attributes) noexcept;  // callee at 0x662760

// Returns the collection of preference settings, built at the first use.
INIPrefSettingCollection* CreateINIPrefSettingCollection();  // callee at 0x1b5310

class Main
{
public:
    void ChangeSignedInPlayer();
};
