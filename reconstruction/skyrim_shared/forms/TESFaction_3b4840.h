// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction, RANK_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESNPC, TESFaction::crimeGoldMap, TESFaction::rankData, RANK_DATA::maleRankTitle, RANK_DATA::femaleRankTitle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocalizedString, BGSLocalizedString::GetLength, BGSLocalizedString::GetText, BGSLocalizedString::data: GUESS(low) STANDIN; named as in the unit BGSQuestObjective_39afb0
// BSSimpleList3b4840, BSSimpleList3b4840::Node, BSSimpleList3b4840::Node::item, BSSimpleList3b4840::Node::next, BSSimpleList3b4840::head: GUESS(low) STANDIN; a linked list whose first node is part of it
// BSTHashMap3b5480, BSTHashMap3b5480::Entry, BSTHashMap3b5480::Entry::key, BSTHashMap3b5480::Entry::value, BSTHashMap3b5480::Entry::next, BSTHashMap3b5480::Lookup, BSTHashMap3b5480::unk00, BSTHashMap3b5480::capacity, BSTHashMap3b5480::unk10, BSTHashMap3b5480::sentinel, BSTHashMap3b5480::unk20, BSTHashMap3b5480::entries, a_key, a_value: GUESS(low) STANDIN; an engine hash map
// TESFaction::GetCrimeGold: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::GetRankTitle, TESFaction::GetRank, RANK_DATA::GetTitle, TESFaction::unk00, TESFaction::unk58, HashKeyce25f0, kMale, kFemale, a_rank, a_sex, a_npc, a_out, g_text185c0c8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLocalizedString
{
public:
    std::uint32_t GetLength() const;  // callee at 0x20d280
    const char*   GetText() const;    // callee at 0x20d100

    const char* data;  // 00
};

// The placeholder for a missing title.
extern const char g_text185c0c8[];  // data at 0x185c0c8

struct RANK_DATA
{
    enum Sex : std::int32_t
    {
        kMale = 0,
        kFemale = 1
    };

    // Returns the title for a_sex, or a placeholder when there is none. A female without a title of her own gets the
    // male one.
    const char* GetTitle(std::int32_t a_sex) const
    {
        switch (a_sex) {
        case kFemale:
            if (femaleRankTitle.GetLength()) {
                return femaleRankTitle.GetText();
            }
            // fall through to the male title
        case kMale:
            if (maleRankTitle.GetLength()) {
                return maleRankTitle.GetText();
            }
        }
        return g_text185c0c8;
    }

    BGSLocalizedString maleRankTitle;    // 00
    BGSLocalizedString femaleRankTitle;  // 08
};
static_assert(offsetof(RANK_DATA, femaleRankTitle) == 0x8, "RANK_DATA::femaleRankTitle offset");

template <class T>
class BSSimpleList3b4840
{
public:
    struct Node
    {
        T     item;  // 00
        Node* next;  // 08
    };

    Node head;  // 00
};

class TESNPC;

// Computes the hash of a pointer key.
void HashKeyce25f0(std::uint32_t* a_out, const void* a_key);  // callee at 0xce25f0

template <class Key, class T>
class BSTHashMap3b5480
{
public:
    struct Entry
    {
        Key    key;    // 00
        T      value;  // 08
        Entry* next;   // 10
    };

    // Copies the value of a_key to a_value and returns true, or returns false when the map does not have the key.
    bool Lookup(Key a_key, T& a_value) const
    {
        bool          found = false;
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return found;
    }

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t capacity;    // 0C
    std::uint64_t unk10;       // 10
    const Entry*  sentinel;    // 18
    std::uint64_t unk20;       // 20
    Entry*        entries;     // 28
};

class TESFaction
{
public:
    const char* GetRankTitle(std::uint32_t a_rank, std::int32_t a_sex) const;

    // Returns the record of the rank with the number a_rank, or null when the list ends before it.
    const RANK_DATA* GetRank(std::uint32_t a_rank) const
    {
        std::uint32_t    current = 0;
        const RANK_DATA* found = nullptr;
        const auto*      node = &rankData.head;
        while (node && (node->next || node->item) && !found) {
            if (current == a_rank) {
                found = node->item;
            }
            ++current;
            node = node->next;
        }
        return found;
    }

    std::uint32_t GetCrimeGold(const TESNPC* a_npc) const;

    std::uint8_t                                    unk00[0x50];   // 00
    BSTHashMap3b5480<const TESNPC*, std::uint32_t>* crimeGoldMap;  // 50
    std::uint8_t                                    unk58[0x88];   // 58
    BSSimpleList3b4840<RANK_DATA*>                  rankData;      // E0
};
static_assert(offsetof(TESFaction, crimeGoldMap) == 0x50, "TESFaction::crimeGoldMap offset");
static_assert(offsetof(TESFaction, rankData) == 0xE0, "TESFaction::rankData offset");
