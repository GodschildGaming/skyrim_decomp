// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_f_o2.cpp:699
// 0x5bc180 ActiveEffect::LoadActiveEffect
// CI hash: 0x5bc180 ?LoadActiveEffect@ActiveEffect@@SAPEAV1@PEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ActiveEffect_5bc180.h"

// Restores one active effect from a save game. When the spell no longer has an effect of the saved
// archetype the stored data is skipped, an error is logged and null is returned.
ActiveEffect* ActiveEffect::LoadActiveEffect(BGSLoadFormBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    a_buffer->LoadFormID(formID);
    MagicItem* spell = dynamic_cast<MagicItem*>(TESForm::GetFormByNumericID(formID));
    std::uint8_t effectIndex = 0;
    a_buffer->LoadDataEndian(&effectIndex, sizeof(effectIndex), sizeof(effectIndex));
    std::uint32_t savedArchetype = a_buffer->LoadPackedSize();
    EffectItem* effect = spell ? spell->GetEffectItemByIndex(effectIndex) : nullptr;
    std::int32_t archetype = effect ? effect->pEffectSetting->archetype : -1;
    std::uint32_t size = a_buffer->LoadPackedSize();
    std::uint32_t start = a_buffer->currentOffset;

    ActiveEffect* result = nullptr;
    if (static_cast<std::uint32_t>(archetype) == savedArchetype) {
        result = CreateActiveEffect(nullptr, 4, spell, effect, nullptr, false);
        result->LoadGame(a_buffer);
    }
    if (a_buffer->currentOffset < start + size) {
        a_buffer->currentOffset = start + size;
    }
    if (!result) {
        LogLoadGameError(g_text18f5cc0, effectIndex, savedArchetype);
    }
    return result;
}
