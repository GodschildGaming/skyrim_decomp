// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations).
// Code origin: adapted from the unit of its twin 0x1df590 (skyrim_shared/forms/TESBoundObject); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formType, TESNPC, BGSPerkRankArray: CRASHLOGGER_PDB(59818@2026.10.24); from the included generated headers
// Function1db430: GUESS(low)
// kFormTypeNPC: GUESS(low); a local name, the value is that of FormType::NPC in CommonLibSSE-NG
#pragma once

#include "../../generated/crashlogger_pdb/types/TESForm.h"
#include "../../generated/crashlogger_pdb/types/TESNPC.h"

constexpr unsigned char kFormTypeNPC = 0x2B;

BGSPerkRankArray* Function1db430(TESForm* a_form);  // compared: 0x1db430
