// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations).
// Code origin: adapted from the unit of its twin 0x14b4f0 (skyrim_shared/magic/EffectSetting_14b4f0); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContainerItemExtra, ContainerItemExtra::owner, TESForm, TESForm::formType: CRASHLOGGER_PDB(59818@2026.10.24); from the included generated headers
// ContainerItemExtra_155f20, Function155f20: GUESS(low); the neighbour 0x155d10 is the constructor CrashLogger gives to ContainerItemExtra
// kFormTypeNPC: GUESS(low); a local name, the value is that of FormType::NPC in CommonLibSSE-NG
#pragma once

#include "../../generated/crashlogger_pdb/types/ContainerItemExtra.h"
#include "../../generated/crashlogger_pdb/types/TESForm.h"

constexpr unsigned char kFormTypeNPC = 0x2B;

// The generated ContainerItemExtra declares no member functions, so this view adds one.
struct ContainerItemExtra_155f20 : ContainerItemExtra
{
    TESForm* Function155f20() const;  // compared: 0x155f20
};
