// Source exposure: mixed (CrashLogger PDB types; CommonLibSSE-NG declarations in the twin; the pinned image listing).
// Code origin: adapted from the matched twin 0x310800 (skyrim_shared/world/TESWorldSpace_30db60), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace, TESObjectCELL_f81013b3: CRASHLOGGER_PDB(59818@2026.10.24)
// Function310d50, Function2c2f70, a_world, a_cell, a_argument: GUESS(low) STANDIN; the owner is a guess from the compared neighbours 0x310820 and 0x310d70
#pragma once

#include "../../generated/crashlogger_pdb/types/TESWorldSpace.h"

void Function2c2f70(TESObjectCELL_f81013b3* a_cell, void* a_argument);  // callee at 0x2c2f70, declared only

// guess: a member function of TESWorldSpace; free here because the shared type declares no functions.
void Function310d50(TESWorldSpace* a_world, void* a_argument);  // compared: 0x310d50
