// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Pathing: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view, only what this function reads
// Pathing::sub_1410A99C0: CRASHLOGGER_PDB(59818@2026.10.24)
// Pathing::Function11bae60, BSPathingLocation11bae00, kPathingContext, a_from, a_to, a_arg3, a_arg4: GUESS(low); the offsets, sizes, order and constants are from the listing
// AutoMemContext: declared and labelled in the included header
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// A place the query starts or ends at; only its first member, the point, is passed on by itself.
struct BSPathingLocation11bae00
{
    float point[3];  // 00
};

class Pathing
{
public:
    bool sub_1410A99C0(const BSPathingLocation11bae00& a_from, const BSPathingLocation11bae00& a_to, void* a_arg3, void* a_arg4);
    bool Function11bae60(const BSPathingLocation11bae00& a_from, const float* a_to, void* a_arg3, void* a_arg4);  // callee at 0x11bae60
};
