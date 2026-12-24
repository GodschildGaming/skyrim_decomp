// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x261310.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1cd820 TESFile::Function1cd820
// CI hash: 0x1cd820 ?Function1cd820@TESFile@@QEBA?AW4FormType@@XZ
// Adapted bodies: the compared body, from its twin 0x261310 (skyrim_shared/forms/BGSExplosion_261310)
#include "TESFile_1cd820.h"

// Returns the form type of the current record, without reading its header first.
FormType TESFile::Function1cd820() const
{
    return ConvertFormType(currentform.form);
}
