// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kLeveledSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); value observed in the constructor
// 0x272440 TESLevSpell::TESLevSpell
// CI hash: 0x272440 ??0TESLevSpell@@QEAA@XZ
// Adapted bodies: none
#include "TESLevSpell_272440.h"

namespace
{
    constexpr FormType kLeveledSpell = static_cast<FormType>(0x52);
}

// Marks the new form as a leveled spell and sets the form's flag.
TESLevSpell::TESLevSpell()
{
    formType = kLeveledSpell;
    SetFormFlag(true);
}
