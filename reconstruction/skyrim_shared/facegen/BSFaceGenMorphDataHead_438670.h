// Source exposure: mixed (the 2013 linker map; the pinned image listing; fnv_decomp, read as said below; further sources as the included header states).
// Code origin: names as labelled in the header. Stamped as a twin of 0x4385b0 (skyrim_shared/facegen/BSFaceGenMorphDataHead_4385b0, same change); the table and its length differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenmorphdata.cpp:493 has the same function of an older engine (CC0-1.0); it was read while drafting, and no code was taken from it
// BSFaceGenMorphDataHead_438670, GetPhonemeMorph, BS_FACEGEN_PHONEME: SYMBOLS(tesv-2013-map) STANDIN; a partial view of BSFaceGenMorphDataHead
// GetPhonemeMorph: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only
// unk18, phonemeMorphs, kPhonemeCount, a_accessor, a_phoneme: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x4385b0 (skyrim_shared/facegen/BSFaceGenMorphDataHead_4385b0.cpp, same change)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSFaceGenMorphDataHead_4385b0.h"

// guess: the phonemes a face can show; only their number is known.
enum BS_FACEGEN_PHONEME : std::int32_t
{
    kPhonemeCount = 16
};

// The morphs of a head part. The merged views of the class declare neither its tables nor this function.
class BSFaceGenMorphDataHead_438670 : public BSFaceGenMorphData_4385b0
{
public:
    const FffTriMorphS* GetPhonemeMorph(CompactingStore::Accessor& a_accessor, BS_FACEGEN_PHONEME a_phoneme) const;  // compared: 0x438670

    std::uint8_t unk18[0x22];  // 18
    std::uint8_t phonemeMorphs[kPhonemeCount];  // 3A
};
static_assert(offsetof(BSFaceGenMorphDataHead_438670, phonemeMorphs) == 0x3A, "phonemeMorphs offset");
