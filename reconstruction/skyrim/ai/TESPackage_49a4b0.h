// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_a_f2.cpp:6
// TESBoundObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage, PackageLocation: declared in skyrim_shared/actors/Actor_694720.h
// NiPoint3: declared in gamebryo/nimain/NiPoint3_f23b90.h
// kFormActivator: GUESS(low) STANDIN
// GetBoundMinimum, GetBoundMaximum: GUESS(low) STANDIN; the names an accepted unit gives the functions at these addresses
#pragma once
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim_shared/actors/Actor_694720.h"

class TESBoundObject : public TESForm
{
public:
    NiPoint3 GetBoundMinimum() const;  // callee at 0x277a00
    NiPoint3 GetBoundMaximum() const;  // callee at 0x277a40
};
