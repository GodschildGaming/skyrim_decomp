// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f13e00.cpp:1
// BSTempEffect, TEMP_EFFECT_TYPE, GetShouldSave, GetType, SaveGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveGameBuffer78bf40, SaveTempEffects78bf40, UnkNN: GUESS(low) STANDIN; NN is the number of the virtual slot
// SaveDataEndian, SaveVariableSizedValue: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/BSTArrayRange_60ecb0.h"
#include "gamebryo/nimain/NiPointer.h"

enum TEMP_EFFECT_TYPE : std::int32_t;

// Writer for a save game.
class BGSSaveGameBuffer78bf40
{
public:
    // Stores the number in as few bytes as it needs.
    void SaveVariableSizedValue(std::uint32_t a_value);  // callee at 0x639cd0
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize, std::uint32_t a_flags);  // callee at 0x639f00
};

// A short-lived visual effect.
class BSTempEffect : public NiRefObject
{
public:
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual bool GetShouldSave();                       // 2A
    virtual void Unk2B();
    virtual TEMP_EFFECT_TYPE GetType();                 // 2C
    virtual void SaveGame(BGSSaveGameBuffer78bf40* a_buffer);  // 2D
};

void SaveTempEffects78bf40(BGSSaveGameBuffer78bf40* a_buffer, BSTArrayRange<NiPointer<BSTempEffect>>& a_effects);
