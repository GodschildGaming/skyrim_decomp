// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations).
// Code origin: adapted from the unit of its twin 0x14b4f0 (skyrim_shared/magic/EffectSetting_14b4f0); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContainerItemExtra, ContainerItemExtra::owner, TESForm, TESForm::formType: CRASHLOGGER_PDB(59818@2026.10.24); from the included generated headers
// ContainerItemExtra_155fb0, Function155fb0: GUESS(low); the neighbour 0x155d10 is the constructor CrashLogger gives to ContainerItemExtra
// kFormTypeFaction: GUESS(low); a local name, the value is that of FormType::Faction in CommonLibSSE-NG
#pragma once

#include "../../generated/crashlogger_pdb/types/ContainerItemExtra.h"
#include "../../generated/crashlogger_pdb/types/TESForm.h"

constexpr unsigned char kFormTypeFaction = 0x0B;

// The generated ContainerItemExtra declares no member functions, so this view adds one.
struct ContainerItemExtra_155fb0 : ContainerItemExtra
{
    TESForm* Function155fb0() const;  // compared: 0x155fb0
};
