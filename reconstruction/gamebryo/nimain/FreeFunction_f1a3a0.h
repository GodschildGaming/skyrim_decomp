// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB types; Fallout 4 PDB names; the pinned image listing).
// Code origin: adapted from the matched twin 0xfe54d0 (gamebryo/nimain/BSMultiBoundSphere_fe54d0), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionf1a3a0, a_data, a_point: GUESS(low) STANDIN; the owner is a guess from the compared neighbours 0xf1a320 and 0xf1a3c0
#pragma once

#include "../../generated/crashlogger_pdb/types/NiPoint3.h"
#include "NiVectorExtraData_f1a3c0.h"

// guess: a member function of NiVectorExtraData; free here because the merged class does not declare it.
void Functionf1a3a0(NiVectorExtraData* a_data, const NiPoint3& a_point);  // compared: 0xf1a3a0
