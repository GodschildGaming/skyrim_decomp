// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: adapted from the matched twin 0x227ed0 (unmapped/support/Obj227ed0), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWordOfPower, SpellItem, TESShout::Variation::word, TESShout::Variation::spell, TESShout::Variation::recoveryTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShoutVariation_388320: GUESS(low) STANDIN; stands for TESShout::Variation, a guess from the neighbour 0x388220, which reads two ids and a four-byte value into the same three fields
#pragma once

#include <cstddef>

class TESWordOfPower;
class SpellItem;

// TESShout::Variation in TESShout.h is an aggregate without a constructor; this view adds the default constructor.
struct ShoutVariation_388320
{
    ShoutVariation_388320();

    TESWordOfPower* word;          // 00
    SpellItem*      spell;         // 08
    float           recoveryTime;  // 10
};
static_assert(offsetof(ShoutVariation_388320, recoveryTime) == 0x10, "ShoutVariation_388320::recoveryTime offset");
static_assert(sizeof(ShoutVariation_388320) == 0x18, "ShoutVariation_388320 size");
