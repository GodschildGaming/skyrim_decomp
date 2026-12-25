// Source exposure: mixed (the pinned image listing; through GFxSpriteDef_d5a700.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the base classes and GArrayLH come from GFxSpriteDef_d5a700.h, which states their origin.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CharacterDefdd68c0, Recorddd68c0, Itemdd68c0, records, items, unk20, unk58: GUESS(low) STANDIN; a definition that owns two lists and one more block, seen only through the values they start with
// Adapted bodies: none in this header.
#pragma once

#include "GFxSpriteDef_d5a700.h"

struct Itemdd68c0;
struct Recorddd68c0;

class CharacterDefdd68c0 : public GFxCharacterDef
{
public:
    CharacterDefdd68c0();  // compared: 0xdd68c0

    ~CharacterDefdd68c0() override;  // 00

    std::uint64_t          unk20;    // 20; not set by the constructor
    GArrayLH<Recorddd68c0> records;  // 28
    GArrayLH<Itemdd68c0>   items;    // 40
    void*                  unk58;    // 58
};
static_assert(offsetof(CharacterDefdd68c0, records) == 0x28, "records offset");
static_assert(sizeof(CharacterDefdd68c0) == 0x60, "CharacterDefdd68c0 size");
