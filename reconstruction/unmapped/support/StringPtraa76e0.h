// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// StringPtraa76e0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkStringPtr
// Assignaa76e0, text: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct StringPtraa76e0
{
    StringPtraa76e0(const char* a_text);

    void Assignaa76e0(const char* a_text, std::int32_t a_length, bool a_copy);

    const char* text;  // 00
};
