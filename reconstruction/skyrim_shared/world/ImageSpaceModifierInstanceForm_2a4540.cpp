// Source exposure: mixed (binary-analysis of the pinned image, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a4540 ImageSpaceModifierInstanceForm::PrintInfo
// CI hash: 0x2a4540 ?PrintInfo@ImageSpaceModifierInstanceForm@@UEAAXPEAD@Z
// Adapted bodies: none
// a_dstBuf: GUESS(low); parameter names
#include "ImageSpaceModifierInstanceForm_2a4540.h"

// Writes one line naming the modifier, or both modifiers when a second one is set.
void ImageSpaceModifierInstanceForm::PrintInfo(char* a_dstBuf)
{
    // The shared declaration keeps the second modifier at 0x30 as a plain integer.
    if (unk30)
    {
        Unlock118990::Function118990(a_dstBuf, kInfoLength2a4540, gTwoFormsInfoFormat2a4540,
            imod ? imod->GetFormEditorID() : gNullName2a4540,
            reinterpret_cast<TESImageSpaceModifier*>(unk30)->GetFormEditorID());
        return;
    }

    const char* name = imod ? imod->GetFormEditorID() : gNullName2a4540;
    Unlock118990::Function118990(a_dstBuf, kInfoLength2a4540, gFormInfoFormat2a4540,
        unk10 ? gFlagMark2a4540 : gNoFlagMark2a4540, name, strength);
}
