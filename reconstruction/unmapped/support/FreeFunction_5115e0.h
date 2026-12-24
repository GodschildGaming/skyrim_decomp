// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the twin 0x511630 (unmapped/support/FreeFunction_511630), whose manager type and global are used.
// SPDX-License-Identifier: CC0-1.0
// AddOrRemoveLODWater: CRASHLOGGER_PDB(59818@2026.10.24); the parameters are guessed
// Function5115e0, a_add, a_objects, a_visitor: GUESS(low)
#pragma once

#include "FreeFunction_511630.h"

#include <cstdint>

// callee at 0x511c20, declared only: walks the table and hands each object to the visitor, which is one pointer to the flag
void AddOrRemoveLODWater(Sub_511630* a_objects, std::uint8_t* const* a_visitor);

void Function5115e0(std::uint8_t a_add);  // compared: 0x5115e0
