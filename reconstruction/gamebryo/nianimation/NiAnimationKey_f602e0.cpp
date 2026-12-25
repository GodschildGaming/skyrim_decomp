// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and sibling symbol-file names through MemoryManager.h; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c2c070.cpp:1
// 0xf602e0 NiAnimationKey::CopySequence
// CI hash: 0xf602e0 ?CopySequence@NiAnimationKey@@SAXW4KeyContent@1@W4KeyType@1@PEBV1@IMMAEAPEAV1@AEAI@Z
// Adapted bodies: CopySequence and the inline helpers of the key classes in the header (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "NiAnimationKey_f602e0.h"

// Copies the keys from the start time to the end time, both included, into a new array, with times that count from
// the start. An Euler key is one key that holds three sequences: each of them is copied in the same way.
void NiAnimationKey::CopySequence(KeyContent a_content, KeyType a_type, const NiAnimationKey* a_keys,
    std::uint32_t a_numKeys, float a_startTime, float a_endTime, NiAnimationKey*& a_newKeys, std::uint32_t& a_numNewKeys)
{
    if (a_type == EULERKEY) {
        const NiEulerRotKey* eulerKey = static_cast<const NiEulerRotKey*>(GetKeyAt(a_keys, 0, sizeof(NiEulerRotKey)));

        NiAnimationKey* newFloatKeys[3];
        std::uint32_t numNewFloatKeys[3];
        KeyType floatTypes[3];
        for (std::uint8_t axis = 0; axis < 3; axis++) {
            const NiFloatKey* floatKeys = eulerKey->GetKeys(axis);
            std::uint32_t numFloatKeys = eulerKey->GetNumKeys(axis);
            floatTypes[axis] = eulerKey->GetType(axis);
            CopySequence(FLOATKEY, floatTypes[axis], floatKeys, numFloatKeys, a_startTime, a_endTime,
                newFloatKeys[axis], numNewFloatKeys[axis]);
        }

        a_newKeys = new NiEulerRotKey[1];
        a_numNewKeys = 1;
        NiEulerRotKey* newEulerKey = static_cast<NiEulerRotKey*>(GetKeyAt(a_newKeys, 0, sizeof(NiEulerRotKey)));
        newEulerKey->Initialize(static_cast<NiFloatKey*>(newFloatKeys[0]), numNewFloatKeys[0], floatTypes[0],
            static_cast<NiFloatKey*>(newFloatKeys[1]), numNewFloatKeys[1], floatTypes[1],
            static_cast<NiFloatKey*>(newFloatKeys[2]), numNewFloatKeys[2], floatTypes[2]);
    } else {
        // The keys are sorted by time, so both loops stop at the first key behind the end.
        a_numNewKeys = 0;
        std::uint32_t i;
        std::uint8_t keySize = GetKeySize(a_content, a_type);
        for (i = 0; i < a_numKeys; i++) {
            const NiAnimationKey* key = GetKeyAt(a_keys, i, keySize);
            if (key->GetTime() >= a_startTime) {
                if (key->GetTime() > a_endTime) {
                    break;
                }
                a_numNewKeys++;
            }
        }

        if (a_numNewKeys) {
            ArrayFunction createArray = GetArrayFunction(a_content, a_type);
            a_newKeys = createArray(a_numNewKeys);
            CopyFunction copyKey = GetCopyFunction(a_content, a_type);

            for (i = 0, a_numNewKeys = 0; i < a_numKeys; i++) {
                const NiAnimationKey* key = GetKeyAt(a_keys, i, keySize);
                if (key->GetTime() >= a_startTime) {
                    if (key->GetTime() > a_endTime) {
                        break;
                    }
                    NiAnimationKey* newKey = GetKeyAt(a_newKeys, a_numNewKeys, keySize);
                    copyKey(newKey, key);
                    newKey->SetTime(key->GetTime() - a_startTime);
                    a_numNewKeys++;
                }
            }
        } else {
            a_newKeys = nullptr;
        }
    }
}
