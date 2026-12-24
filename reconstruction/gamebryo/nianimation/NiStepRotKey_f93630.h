// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the sibling decompilation; symbol names of the 2013 map; Fallout 4 symbol-file names and community headers through NiAnimationKey.h).
// Code origin: adapted from the sibling decompilation bodies named in the .cpp; addresses, table slots and the key size are read from the pinned image. Stamped as a twin of 0xf6d7a0 (gamebryo/nianimation/NiEulerRotKey_f6d7a0, same change): the key class, its functions, the table slots and the guard differ.
// RegisterLoader, CreateFromStream, Copy, DeleteArray, Interpolate, Equal, FillDerivedVals, Insert: SYMBOLS(tesv-2013-map); the map has these names on NiStepRotKey, identity with these functions unproven
// NiAnimationKey::RegisterSupportedFunctions: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name from include/NiAnimationKey.h, where the base class has it
// NiStepRotKey_f93630: GUESS(low); the class behind it is told by the array function the unit registers, 0xf938f0, which NiAnimationKey.h gives to NiStepRotKey
// stream, count, keys, destination, source, time, key0, key1, result, keySize, content, type: GUESS(low)
#pragma once

#include "NiAnimationKey_331de00.h"

// The registering functions of NiStepRotKey, which the class in NiAnimationKey.h lacks, and the key functions they register.
class NiStepRotKey_f93630 : public NiStepRotKey
{
public:
    static int RegisterLoader();  // compared: 0xf93630
    static void RegisterSupportedFunctions(NiAnimationKey_331de00::KeyContent content, KeyType type);  // compared: 0xf936f0

protected:
    static NiAnimationKey* CreateFromStream(NiStream& stream, unsigned int count);  // callee at 0xf93760, declared only
    static void Copy(NiAnimationKey* destination, const void* source);  // callee at 0xf938d0, declared only
    static void DeleteArray(NiAnimationKey* keys);  // callee at 0xf939b0, declared only
    static void Interpolate(float time, const void* key0, const void* key1, void* result);  // callee at 0xf93be0, declared only
    static bool Equal(const void* key0, const void* key1);  // callee at 0xf93d00, declared only
    static void FillDerivedVals(NiAnimationKey* keys, unsigned int count, unsigned char keySize);  // callee at 0xf93c10, declared only
    static bool Insert(float time, NiAnimationKey** keys, unsigned int* count);  // callee at 0xf93a00, declared only
};
