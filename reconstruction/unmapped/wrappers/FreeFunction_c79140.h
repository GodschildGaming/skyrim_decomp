// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// StringPtrc79140: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkStringPtr
// Infoc79140, g_namec79140, Functionc79140, text, kind, name: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct StringPtrc79140
{
    StringPtrc79140& operator=(const char* a_text);

    const char* text;  // 00
};

struct Infoc79140
{
    std::int32_t kind;     // 00
    StringPtrc79140 name;  // 08
};

extern const char g_namec79140[];

std::int32_t Functionc79140(void* a_1, void* a_2, void* a_3, void* a_4, void* a_5, void* a_6, Infoc79140* a_info);
