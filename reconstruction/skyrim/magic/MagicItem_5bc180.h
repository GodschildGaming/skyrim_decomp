// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_f_o2.cpp:699
// MagicItem, GetEffectItemByIndex, EffectItem, pEffectSetting, EffectSetting, archetype: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// effects, kPowerAffectsMagnitude, kPowerAffectsDuration, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function151b40, Function151bd0: GUESS(low) STANDIN; named as in the merged units that hold them
// effectCount, unkNN: GUESS(low) STANDIN; NN is the offset
#pragma once

#include "skyrim_shared/forms/TESForm_532c50.h"

// Partial view of a magic effect's base form.
class EffectSetting
{
public:
    // Bit numbers of flags.
    enum
    {
        kPowerAffectsMagnitude = 0x15,
        kPowerAffectsDuration = 0x16
    };

    std::uint8_t  unk00[0x68];  // 00
    std::uint32_t flags;        // 68
    std::uint8_t  unk6C[0x54];  // 6C
    std::int32_t  archetype;    // C0
};
static_assert(offsetof(EffectSetting, flags) == 0x68, "flags offset");
static_assert(offsetof(EffectSetting, archetype) == 0xC0, "archetype offset");

// One effect of a spell.
struct EffectItem
{
    std::uint8_t   unk00[0x10];     // 00
    EffectSetting* pEffectSetting;  // 10
};

// Partial view of the base form of spells and other things with magic effects.
class MagicItem : public TESForm
{
public:
    // Null when the index is out of range.
    EffectItem* GetEffectItemByIndex(std::uint32_t a_index) const
    {
        return a_index < effectCount ? effects[a_index] : nullptr;
    }

    std::int32_t Function151b40();  // callee at 0x151b40
    std::int32_t Function151bd0();  // callee at 0x151bd0

private:
    std::uint8_t  unk20[0x38];  // 20
    EffectItem**  effects;      // 58
    std::uint64_t unk60;        // 60
    std::uint32_t effectCount;  // 68
};
