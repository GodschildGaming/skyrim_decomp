// Source exposure: mixed (community declarations; CrashLogger PDB declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CalculateShieldScore82ddd0, a_controller, a_armor: GUESS(low); the same score as CombatInventoryItemShield::CalculateScore (0x82dcd0), for an armor given directly
#pragma once

#include "CombatInventoryItemShield_82df60.h"

float CalculateShieldScore82ddd0(CombatController* a_controller, const TESObjectARMO* a_armor);  // compared: 0x82ddd0
