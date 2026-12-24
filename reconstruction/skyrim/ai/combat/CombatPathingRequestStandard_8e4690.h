// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequest, CombatPathingRequestStandard: EXE_RTTI; declared in CombatPathT_8e8d90.h
// unk100, unk104, unk108: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cfloat>

#include "CombatPathT_8e8d90.h"

// Starts at zero, without the object and with the largest float as a limit, which is a guess.
// The separate copy of this constructor is compared at 0x8e4d90.
inline CombatPathingRequest::CombatPathingRequest() :
    unk100(0),
    unk104(0),
    unk108(FLT_MAX)
{
}
