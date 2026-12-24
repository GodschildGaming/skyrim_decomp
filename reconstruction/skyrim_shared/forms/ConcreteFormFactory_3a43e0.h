// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSRelationship: EXE_RTTI; the product named by the factory's type descriptor
// BGSRelationship::BGSRelationship: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger gives this name to the constructor at 0x3a45c0, which also takes the first person; this one takes nothing
// RELATIONSHIP_LEVEL, kFriend, npc1, npc2, assocType, level, unk39, unk3A, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC, BGSAssociationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// unk3C: GUESS(low); the community header treats it as padding
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSAssociationType;
class TESNPC;

class BGSRelationship : public TESForm
{
public:
    enum class RELATIONSHIP_LEVEL : std::uint8_t
    {
        kFriend = 3
    };

    // Records the form type and starts at the friend level without people or an association type.
    BGSRelationship()
    {
        formType = FormType::Relationship;
        level = RELATIONSHIP_LEVEL::kFriend;
        unk39 = 0;
        unk3A = 0;
        flags = 0;
        npc1 = nullptr;
        npc2 = nullptr;
        assocType = nullptr;
    }
    ~BGSRelationship() override;

    TESNPC* npc1;                   // 20
    TESNPC* npc2;                   // 28
    BGSAssociationType* assocType;  // 30
    RELATIONSHIP_LEVEL level;       // 38
    std::uint8_t unk39;             // 39
    std::uint8_t unk3A;             // 3A
    std::uint8_t flags;             // 3B
    std::uint32_t unk3C;            // 3C
};
static_assert(offsetof(BGSRelationship, npc1) == 0x20, "BGSRelationship::npc1 offset");
static_assert(offsetof(BGSRelationship, npc2) == 0x28, "BGSRelationship::npc2 offset");
static_assert(offsetof(BGSRelationship, assocType) == 0x30, "BGSRelationship::assocType offset");
static_assert(offsetof(BGSRelationship, level) == 0x38, "BGSRelationship::level offset");
static_assert(sizeof(BGSRelationship) == 0x40, "the allocation size the creator requests");
