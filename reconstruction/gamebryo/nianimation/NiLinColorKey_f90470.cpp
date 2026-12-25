// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and Fallout 4 PDB names, also through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c50960.cpp:1
// 0xf90470 NiLinColorKey::Insert
// CI hash: 0xf90470 ?Insert@NiLinColorKey@@SA_NMAEAPEAVNiAnimationKey@@AEAI@Z
// Adapted bodies: Insert (momusdigital/f4_decomp@ac7151ed, CC0-1.0; the sibling function is the one of the step keys).
// Adapted bodies: Insert is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c4e740.cpp:91
#include "NiLinColorKey_f90470.h"

// Inserts a key at the given time into the sorted array, unless there is a key at that time already. The array is
// built anew with room for one more key, whose colour is what the old keys give at that time.
bool NiLinColorKey::Insert(float a_time, NiAnimationKey*& a_keys, std::uint32_t& a_numKeys)
{
    NiLinColorKey* oldKeys = static_cast<NiLinColorKey*>(a_keys);

    std::uint32_t insertAt;
    if (OkayToInsert(a_time, oldKeys, a_numKeys, insertAt, sizeof(NiLinColorKey))) {
        NiLinColorKey* newKeys = new NiLinColorKey[a_numKeys + 1];
        std::memcpy(newKeys, oldKeys, insertAt * sizeof(NiLinColorKey));
        if (a_numKeys > insertAt) {
            std::uint32_t size = (a_numKeys - insertAt) * sizeof(NiLinColorKey);
            std::memcpy(&newKeys[insertAt + 1], &oldKeys[insertAt], size);
        }

        NiColorA value = GenInterpDefault(a_time, oldKeys, LINKEY, a_numKeys, sizeof(NiLinColorKey));
        NiLinColorKey* newKey = &newKeys[insertAt];
        newKey->time = a_time;
        newKey->color = value;

        a_numKeys++;
        delete[] oldKeys;
        a_keys = newKeys;
        return true;
    } else {
        return false;
    }
}
