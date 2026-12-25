// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_d_o2.cpp:796
// CombatObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatObjectList, CombatObjectArray823820, LoadGame823820, Resize, RemoveRange, IsValid823820, objects, items, capacity, count: GUESS(low) STANDIN
// UnkNN, unkNN: GUESS(low) STANDIN; NN is the number of the virtual slot or the offset
#pragma once

#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h"

// The base of the combat AI's shared objects.
class CombatObject : public NiRefObject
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
    virtual bool IsValid823820();  // 13
};

// An array that holds a reference to each of its objects.
class CombatObjectArray823820
{
public:
    void Resize(std::uint32_t a_count);                             // callee at 0x82c870
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_count);  // callee at 0x82c510

    NiPointer<CombatObject>* items;     // 00
    std::uint32_t            capacity;  // 08
    std::uint32_t            unk0C;     // 0C
    std::uint32_t            count;     // 10
    std::uint32_t            unk14;     // 14
};

class CombatObjectList
{
public:
    void LoadGame823820(BGSLoadGameBuffer* a_buffer);

    CombatObjectArray823820 objects;  // 00
    std::uint32_t           unk18;    // 18
    std::uint32_t           unk1C;    // 1C
    std::uint32_t           unk20;    // 20
    std::uint32_t           unk24;    // 24
    std::uint32_t           unk28;    // 28
};
static_assert(offsetof(CombatObjectList, unk18) == 0x18, "unk18 offset");
