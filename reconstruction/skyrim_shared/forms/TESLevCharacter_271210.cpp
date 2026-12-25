// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x271210 TESLevCharacter::TESLevCharacter
// CI hash: 0x271210 ??0TESLevCharacter@@QEAA@XZ
// Adapted bodies: the compared body, shaped like 0x271b80 of the same change (reconstruction/skyrim_shared/forms/TESLevItem_271b80.cpp)
#include "TESLevCharacter_271210.h"

// Sets the form type of a leveled character list, lets the form initialize its data and marks it initialized.
TESLevCharacter::TESLevCharacter()
{
    formType = kLeveledCharacterType;
    InitializeData();
    SetInitialized(this, true);
}
