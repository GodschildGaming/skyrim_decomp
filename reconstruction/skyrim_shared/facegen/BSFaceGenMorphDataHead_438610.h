// Source exposure: mixed (the 2013 linker map; the pinned image listing; fnv_decomp, read as said below; further sources as the included header states).
// Code origin: names as labelled in the header. Stamped as a twin of 0x4385b0 (skyrim_shared/facegen/BSFaceGenMorphDataHead_4385b0, same change); the table differs; it has as many entries.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenmorphdata.cpp:485 has the same function of an older engine (CC0-1.0); it was read while drafting, and no code was taken from it
// BSFaceGenMorphDataHead_438610, GetModifierMorph, BS_FACEGEN_MODIFIER: SYMBOLS(tesv-2013-map) STANDIN; a partial view of BSFaceGenMorphDataHead
// GetModifierMorph: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only
// unk18, modifierMorphs, kModifierCount, a_accessor, a_modifier: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x4385b0 (skyrim_shared/facegen/BSFaceGenMorphDataHead_4385b0.cpp, same change)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSFaceGenMorphDataHead_4385b0.h"

// guess: the modifiers a face can show; only their number is known.
enum BS_FACEGEN_MODIFIER : std::int32_t
{
    kModifierCount = 17
};

// The morphs of a head part. The merged views of the class declare neither its tables nor this function.
class BSFaceGenMorphDataHead_438610 : public BSFaceGenMorphData_4385b0
{
public:
    const FffTriMorphS* GetModifierMorph(CompactingStore::Accessor& a_accessor, BS_FACEGEN_MODIFIER a_modifier) const;  // compared: 0x438610

    std::uint8_t unk18[0x11];  // 18
    std::uint8_t modifierMorphs[kModifierCount];  // 29
};
static_assert(offsetof(BSFaceGenMorphDataHead_438610, modifierMorphs) == 0x29, "modifierMorphs offset");
