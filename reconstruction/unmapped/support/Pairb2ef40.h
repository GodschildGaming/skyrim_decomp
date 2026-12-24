// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// StringPtrb2ef40: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkStringPtr
// Flagb2ef40, Pairb2ef40, value, text, first, second: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Flagb2ef40
{
    std::int32_t value;  // 00
};

struct StringPtrb2ef40
{
    StringPtrb2ef40(Flagb2ef40 a_flag);

    const char* text;  // 00
};

struct Pairb2ef40
{
    explicit Pairb2ef40(Flagb2ef40 a_flag);

    StringPtrb2ef40 first;   // 00
    StringPtrb2ef40 second;  // 08
};
