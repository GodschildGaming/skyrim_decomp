// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included headers; Fallout 4 PDB names through the included header; CrashLogger names and 2013 linker map names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c53360.cpp:1
// 0xf94fb0 NiTCBPosKey::Insert
// CI hash: 0xf94fb0 ?Insert@NiTCBPosKey@@SA_NMAEAPEAVNiAnimationKey@@AEAI@Z
// Adapted bodies: Insert (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "NiTCBPosKey_f94fb0.h"

// Inserts a key at the given time into the sorted array, unless there is a key at that time already. The array is
// built anew with room for one more key, whose position is what the old keys give at that time. Its
// tension, continuity and bias are zero, and the derived values of all keys are computed again.
bool NiTCBPosKey::Insert(float a_time, NiAnimationKey*& a_keys, std::uint32_t& a_numKeys)
{
    NiTCBPosKey* oldKeys = static_cast<NiTCBPosKey*>(a_keys);

    std::uint32_t insertAt;
    if (OkayToInsert(a_time, oldKeys, a_numKeys, insertAt, sizeof(NiTCBPosKey))) {
        NiTCBPosKey* newKeys = new NiTCBPosKey[a_numKeys + 1];
        std::memcpy(newKeys, oldKeys, insertAt * sizeof(NiTCBPosKey));
        if (a_numKeys > insertAt) {
            std::uint32_t size = (a_numKeys - insertAt) * sizeof(NiTCBPosKey);
            std::memcpy(&newKeys[insertAt + 1], &oldKeys[insertAt], size);
        }

        NiPoint3 value = GenInterpDefault(a_time, oldKeys, TCBKEY, a_numKeys, sizeof(NiTCBPosKey));
        NiTCBPosKey* newKey = &newKeys[insertAt];
        newKey->time = a_time;
        newKey->pos = value;
        newKey->tension = 0.0f;
        newKey->continuity = 0.0f;
        newKey->bias = 0.0f;

        a_numKeys++;
        delete[] oldKeys;
        a_keys = newKeys;
        FillDerivedVals(a_keys, a_numKeys, sizeof(NiTCBPosKey));
        return true;
    } else {
        return false;
    }
}
