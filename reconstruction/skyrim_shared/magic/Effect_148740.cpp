// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x148740 Effect::Save
// CI hash: 0x148740 ?Save@Effect@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// CI hash: 0x1487e0 ?Load@Effect@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// 0x1487e0 Effect::Load
// Adapted bodies: none
#include "Effect_148740.h"

// Writes the base effect's form, then the effect's own values. Load reads them in the same order.
void Effect::Save(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveForm(baseEffect, 0);
    a_buffer->SaveValue(effectItem.magnitude);
    a_buffer->SaveValue(effectItem.duration);
    a_buffer->SaveValue(effectItem.area);
    a_buffer->SaveValue(unk18);
}

// Finds the base effect by its form ID; it stays null when that form is missing or is not an effect setting.
void Effect::Load(BGSLoadGameBuffer* a_buffer)
{
    baseEffect = a_buffer->LoadForm<EffectSetting>();
    a_buffer->LoadValue(effectItem.magnitude);
    a_buffer->LoadValue(effectItem.duration);
    a_buffer->LoadValue(effectItem.area);
    a_buffer->LoadValue(unk18);
}
