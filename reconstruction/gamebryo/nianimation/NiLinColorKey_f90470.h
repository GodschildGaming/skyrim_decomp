// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and Fallout 4 PDB names, also through the included headers).
// Code origin: declarations follow the cited sibling; the size and the callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c50960.cpp:1
// NiLinColorKey, NiLinColorKey::NiLinColorKey, NiLinColorKey::~NiLinColorKey: SYMBOLS(fo4-pdb); as in NiAnimationKey.h
// Insert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAnimationKey, NiColorKey: declared in NiAnimationKey_f602e0.h
#pragma once

#include <cstdint>
#include <cstring>

#include "NiAnimationKey_f602e0.h"

// A colour key whose neighbours are joined by straight lines.
class NiLinColorKey : public NiColorKey
{
public:
    NiLinColorKey();   // callee at 0x2a8ae0
    ~NiLinColorKey();  // callee at 0x2a8ba0

    static bool Insert(float a_time, NiAnimationKey*& a_keys, std::uint32_t& a_numKeys);
};
static_assert(sizeof(NiLinColorKey) == 0x14, "NiLinColorKey size");
