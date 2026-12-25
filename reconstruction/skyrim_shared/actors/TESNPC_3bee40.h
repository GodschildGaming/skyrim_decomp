// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names; the private Fallout 4 sibling through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, BGSRelationship: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESNPC::relationships, BGSRelationship::npc1, BGSRelationship::npc2, BGSRelationship::RELATIONSHIP_LEVEL, kFriend, kFoe, a_npc1, a_npc2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, g_player3230778: declared in skyrim/ai/AIProcess_72b890.h
// BSTArray3bee40, BSTArray3bee40::ForEach, BSTArray3bee40::data, BSTArray3bee40::unk08, BSTArray3bee40::size, a_visitor: GUESS(low) STANDIN; an engine array
// TESNPC::TurnFriendsToFoes, TESNPC::unk000, BGSRelationship::Function3a4a80, BGSRelationship::Function3a4c00, BGSRelationship::unk00, a_level: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/AIProcess_72b890.h"

class TESNPC;

class BGSRelationship
{
public:
    enum RELATIONSHIP_LEVEL : std::int32_t
    {
        kFriend = 3,
        kFoe = 6
    };

    // Returns the level of the relationship; a higher level is a worse one.
    std::int32_t Function3a4a80() const;  // callee at 0x3a4a80

    // Gives the relationship between two persons a level.
    static BGSRelationship* Function3a4c00(TESNPC* a_npc1, TESNPC* a_npc2, std::int32_t a_level);  // callee at 0x3a4c00

    std::uint8_t unk00[0x20];  // 00
    TESNPC*      npc1;         // 20
    TESNPC*      npc2;         // 28
};
static_assert(offsetof(BGSRelationship, npc2) == 0x28, "BGSRelationship::npc2 offset");

template <class T>
class BSTArray3bee40
{
public:
    // Calls a_visitor for the elements in order until it returns false.
    template <class Visitor>
    void ForEach(Visitor a_visitor) const
    {
        if (size) {
            T* const end = data + size;
            for (T* it = data; it != end; ++it) {
                if (!a_visitor(*it)) {
                    break;
                }
            }
        }
    }

    T*            data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
};

class TESNPC
{
public:
    void TurnFriendsToFoes();

    std::uint8_t                      unk000[0x250];  // 000
    BSTArray3bee40<BGSRelationship*>* relationships;  // 250
};
static_assert(offsetof(TESNPC, relationships) == 0x250, "TESNPC::relationships offset");
