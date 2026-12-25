// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public New Vegas sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14056f3c0.cpp:1
// BGSPerkEntry, BGSQuestPerkEntry, BGSAbilityPerkEntry, BGSEntryPointPerkEntry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CreatePerkEntryOfType: GUESS(low) STANDIN; the cited sibling calls the function this in a comment only
// CheckConditionFilters, GetFunction, GetFunctionData, GetType, ClearData, InitItem, Load, SetParent, GetID, ApplyPerkEntry, RemovePerkEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Header, header, rank, priority, ability, functionData, conditions, perk, EntryData, entryData, entryPoint, function, numArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPerk, SpellItem, TESFile, TESQuest, BGSEntryPointFunctionData, TESCondition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/MemoryManager.h
// EntryType, kQuest, kAbility, kEntryPoint, quest, a_type, a_perk: GUESS(low) STANDIN
// Data, stage: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class Actor;
class BGSEntryPointFunctionData;
class BGSPerk;
class SpellItem;
class TESCondition;
class TESFile;
class TESQuest;

// One effect of a perk.
class BGSPerkEntry
{
public:
    // The number that stands for each kind of entry in a plugin file.
    enum EntryType : std::uint32_t
    {
        kQuest = 0,
        kAbility = 1,
        kEntryPoint = 2
    };

    struct Header
    {
        Header() : rank(0), priority(0) {}

        std::uint8_t rank;      // 0
        std::uint8_t priority;  // 1
    };

    static BGSPerkEntry* CreatePerkEntryOfType(std::uint32_t a_type, BGSPerk* a_perk);

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void operator delete(void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }

    virtual bool CheckConditionFilters(std::uint32_t a_count, void* a_filters);  // 00
    virtual std::int32_t GetFunction();                                          // 01
    virtual BGSEntryPointFunctionData* GetFunctionData() const;                  // 02
    virtual ~BGSPerkEntry();                                                     // 03
    virtual std::int32_t GetType() const = 0;                                    // 04
    virtual void ClearData();                                                    // 05
    virtual void InitItem(TESFile* a_file);                                      // 06
    virtual bool Load(TESFile* a_file);                                          // 07
    virtual void SetParent(BGSPerk* a_perk);                                     // 08
    virtual std::uint16_t GetID() const;                                         // 09
    virtual void ApplyPerkEntry(Actor* a_actor) = 0;                             // 0A
    virtual void RemovePerkEntry(Actor* a_actor) = 0;                            // 0B

    Header header;  // 08
};
static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry size");

// Sets a quest stage.
class BGSQuestPerkEntry : public BGSPerkEntry
{
public:
    struct Data
    {
        TESQuest*     quest;  // 00
        std::uint16_t stage;  // 08
    };

    BGSQuestPerkEntry()
    {
        data.quest = nullptr;
        data.stage = 0;
    }

    ~BGSQuestPerkEntry() override;
    std::int32_t GetType() const override;
    void ClearData() override;
    void InitItem(TESFile* a_file) override;
    bool Load(TESFile* a_file) override;
    void ApplyPerkEntry(Actor* a_actor) override;
    void RemovePerkEntry(Actor* a_actor) override;

    Data data;  // 10
};
static_assert(sizeof(BGSQuestPerkEntry) == 0x20, "BGSQuestPerkEntry size");

// Gives a spell.
class BGSAbilityPerkEntry : public BGSPerkEntry
{
public:
    BGSAbilityPerkEntry() : ability(nullptr) {}
    ~BGSAbilityPerkEntry() override;
    std::int32_t GetType() const override;
    void ClearData() override;
    void InitItem(TESFile* a_file) override;
    bool Load(TESFile* a_file) override;
    void ApplyPerkEntry(Actor* a_actor) override;
    void RemovePerkEntry(Actor* a_actor) override;

    SpellItem* ability;  // 10
};
static_assert(sizeof(BGSAbilityPerkEntry) == 0x18, "BGSAbilityPerkEntry size");

// Changes the result of one of the game's formulas.
class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
    struct EntryData
    {
        std::uint8_t entryPoint;  // 0
        std::uint8_t function;    // 1
        std::uint8_t numArgs;     // 2
    };

    BGSEntryPointPerkEntry() : functionData(nullptr), conditions(nullptr), perk(nullptr)
    {
        entryData.entryPoint = 0;
        entryData.function = 0;
        entryData.numArgs = 0;
    }

    ~BGSEntryPointPerkEntry() override;

    bool CheckConditionFilters(std::uint32_t a_count, void* a_filters) override;
    std::int32_t GetFunction() override;
    BGSEntryPointFunctionData* GetFunctionData() const override;
    std::int32_t GetType() const override;
    void ClearData() override;
    void InitItem(TESFile* a_file) override;
    bool Load(TESFile* a_file) override;
    void ApplyPerkEntry(Actor* a_actor) override;
    void RemovePerkEntry(Actor* a_actor) override;
    void SetParent(BGSPerk* a_perk) override;
    std::uint16_t GetID() const override;

    EntryData                  entryData;     // 10
    BGSEntryPointFunctionData* functionData;  // 18
    TESCondition*              conditions;    // 20
    BGSPerk*                   perk;          // 28
};
static_assert(sizeof(BGSEntryPointPerkEntry) == 0x30, "BGSEntryPointPerkEntry size");
