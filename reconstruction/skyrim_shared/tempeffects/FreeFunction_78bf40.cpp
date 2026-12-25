// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f13e00.cpp:1
// 0x78bf40 SaveTempEffects78bf40
// CI hash: 0x78bf40 ?SaveTempEffects78bf40@@YAXPEAVBGSSaveGameBuffer78bf40@@AEAV?$BSTArrayRange@V?$NiPointer@VBSTempEffect@@@@@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_78bf40.h"

// Saves the effects that want to be saved, headed by their number.
void SaveTempEffects78bf40(BGSSaveGameBuffer78bf40* a_buffer, BSTArrayRange<NiPointer<BSTempEffect>>& a_effects)
{
    BGSSaveGameBuffer78bf40* buffer = a_buffer;
    std::uint32_t count = 0;
    for (NiPointer<BSTempEffect>& effect : a_effects) {
        if (effect->GetShouldSave()) {
            ++count;
        }
    }

    buffer->SaveVariableSizedValue(count);

    for (NiPointer<BSTempEffect>& effect : a_effects) {
        if (effect->GetShouldSave()) {
            const TEMP_EFFECT_TYPE type = effect->GetType();
            buffer->SaveDataEndian(&type, sizeof(type), 4, 0);
            effect->SaveGame(buffer);
        }
    }
}
