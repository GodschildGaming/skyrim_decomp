// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the melee and block contexts and the block behaviors, split from CombatBehaviorSavedData.h for size; the bodies are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorBlock, CombatBehaviorContextBlock, CombatBehaviorBlockAttack, CombatBehaviorContextMelee, CombatBehaviorContextMelee::ATTACK_TYPE: EXE_RTTI STANDIN; names from the run-time type names of the image's node classes, declared only as far as the bodies need
// CombatBehaviorBlock::Enter, CombatBehaviorBlock::LoadGame, CombatBehaviorBlock::Exit, CombatBehaviorBlock::SaveGame, CombatBehaviorContextBlock::SaveGame, CombatBehaviorBlockAttack::Enter, CombatBehaviorBlockAttack::LoadGame, CombatBehaviorBlockAttack::SaveGame, CombatBehaviorBlockAttack::Update, CombatBehaviorBlockAttack::Exit, CombatBehaviorContextMelee::Enter, CombatBehaviorContextMelee::Exit, CombatBehaviorContextMelee::SaveGame, CombatBehaviorContextMelee::LoadGame, CombatBehaviorContextBlock::Enter: GUESS(low); named after the node slots that call them
// CombatBehaviorBlock::Update, CombatBehaviorBlock::timer00, CombatBehaviorBlock::timer08, CombatBehaviorBlock::timer10, CombatBehaviorBlockAttack::timer00, CombatBehaviorBlockAttack::timer08, MeleeAttack8ba9e0, MeleeAttack8ba9e0::MeleeAttack8ba9e0, MeleeAttack8ba9e0::unk00, MeleeAttack8ba9e0::point08, MeleeAttack8ba9e0::point14, MeleeAttack8ba9e0::unk20, MeleeAttack8ba9e0::timer, CombatBehaviorContextMelee::kNoAttack, CombatBehaviorContextMelee::CombatBehaviorContextMelee, CombatBehaviorContextMelee::~CombatBehaviorContextMelee, CombatBehaviorContextMelee::Function87f8f0, CombatBehaviorContextMelee::unk00, CombatBehaviorContextMelee::attackType, CombatBehaviorContextMelee::timeStamp, CombatBehaviorContextMelee::unk0C, CombatBehaviorContextMelee::unk10, CombatBehaviorContextMelee::attacks, CombatBehaviorContextMelee::unk30, CombatBehaviorContextMelee::unk34, CombatBehaviorContextMelee::object38, CombatBehaviorContextBlock::unk40: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "CombatBehaviorSavedData.h"

// guess: the melee and block contexts start with the same attack data; one array element of them holds a timer
struct MeleeAttack8ba9e0
{
    MeleeAttack8ba9e0() {}

    std::uint64_t unk00;     // 00
    NiPoint3      point08;  // 08
    NiPoint3      point14;  // 14
    std::uint64_t unk20;     // 20
    AITimer       timer;     // 28
};
static_assert(sizeof(MeleeAttack8ba9e0) == 0x30, "MeleeAttack8ba9e0 size");

// Attack data built from the item a melee attack uses.
class CombatBehaviorContextMelee
{
public:
    enum ATTACK_TYPE : int;
    enum : std::uint32_t
    {
        kNoAttack = 0xFFFFFFFF
    };

    CombatBehaviorContextMelee();                                                       // callee at 0x8b79e0
    CombatBehaviorContextMelee(CombatInventoryItem* a_item, ATTACK_TYPE a_attackType);  // callee at 0x8b7a60
    ~CombatBehaviorContextMelee();                                                      // callee at 0x8b7cd0
    void Enter();                                                                       // callee at 0x8b8e30
    void Exit() {}
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveValue(unk00);
        a_buffer->SaveValue(unk34);
        a_buffer->SaveValue(attackType);
        timeStamp.SaveGame(a_buffer);
        a_buffer->SaveData(object38.get());
        const std::uint32_t count = attacks.size;
        a_buffer->SaveValue(count);
        for (std::uint32_t i = 0; i < attacks.size; ++i) {
            attacks[i].timer.SaveGame(a_buffer);
        }
    }
    bool Function87f8f0();                       // callee at 0x87f8f0
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8b8d10

    float                       unk00;       // 00
    ATTACK_TYPE                 attackType;  // 04
    AITimeStamp                 timeStamp;   // 08
    std::uint32_t               unk0C;       // 0C; guess: which attack is chosen
    std::uint64_t               unk10;       // 10
    BSTArray<MeleeAttack8ba9e0> attacks;     // 18
    std::uint32_t               unk30;       // 30
    float                       unk34;       // 34
    NiPointer<CombatObject>     object38;    // 38
};
static_assert(sizeof(CombatBehaviorContextMelee) == 0x40, "CombatBehaviorContextMelee size");

// The same data for a block; the block begins with its own call.
class CombatBehaviorContextBlock : public CombatBehaviorContextMelee
{
public:
    CombatBehaviorContextBlock() {}
    CombatBehaviorContextBlock(CombatInventoryItem* a_item, ATTACK_TYPE a_attackType) : CombatBehaviorContextMelee(a_item, a_attackType) {}
    void Enter();                               // callee at 0x8b7d50
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint64_t unk40;  // 40
};

// Guess from the name alone: holds a block.
class CombatBehaviorBlock
{
public:
    void Enter();  // callee at 0x880070

    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        timer00.LoadGame(a_buffer);
        timer08.LoadGame(a_buffer);
        timer10.LoadGame(a_buffer);
    }
    void Update();
    void Exit();
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    AITimer timer00;  // 00
    AITimer timer08;  // 08
    AITimer timer10;  // 10
};

// Guess from the name alone: attacks out of a block.
class CombatBehaviorBlockAttack
{
public:
    void Enter();
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void SaveGame(BGSSaveGameBuffer* a_buffer);
    void Update();
    void Exit();

    AITimer timer00;  // 00
    AITimer timer08;  // 08
};
