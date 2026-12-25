// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included headers; Fallout 4 PDB names; CrashLogger names and 2013 linker map names through the included headers).
// Code origin: declarations follow the cited sibling; the size and the callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c53360.cpp:1
// NiPosKey, NiPosKey::GenInterpDefault, NiTCBPosKey, NiTCBPosKey::NiTCBPosKey, Insert, FillDerivedVals: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTCBPosKey::~NiTCBPosKey: SYMBOLS(fo4-pdb); as in NiAnimationKey.h
// pos, tension, continuity, bias, ds, dd, a, b: GUESS(low) STANDIN
// NiPoint3: declared in gamebryo/nimain/NiNode_ee1330.h
// NiAnimationKey, KeyType: declared in NiAnimationKey_f602e0.h
#pragma once

#include <cstdint>
#include <cstring>

#include "gamebryo/nimain/NiNode_ee1330.h"

#include "NiAnimationKey_f602e0.h"

class NiPosKey : public NiAnimationKey
{
public:
    // The position that the keys give at a time.
    static NiPoint3 GenInterpDefault(float a_time, NiPosKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
        std::uint8_t a_keySize);  // callee at 0xf70340

    NiPoint3 pos;  // 04
};

// A position key on a curve that is shaped by tension, continuity and bias.
class NiTCBPosKey : public NiPosKey
{
public:
    NiTCBPosKey();   // callee at 0xf95ad0
    ~NiTCBPosKey();  // callee at 0xf95b00

    static bool Insert(float a_time, NiAnimationKey*& a_keys, std::uint32_t& a_numKeys);

    // Computes the members after the bias for all keys.
    static void FillDerivedVals(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::uint8_t a_keySize);  // callee at 0xf95630

    float    tension;     // 10
    float    continuity;  // 14
    float    bias;        // 18
    NiPoint3 ds;          // 1C
    NiPoint3 dd;          // 28
    NiPoint3 a;           // 34
    NiPoint3 b;           // 40
};
static_assert(sizeof(NiTCBPosKey) == 0x4C, "NiTCBPosKey size");
