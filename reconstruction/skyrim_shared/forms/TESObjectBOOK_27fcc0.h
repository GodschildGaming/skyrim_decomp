// Source exposure: mixed (community declarations; the run-time type information of the image; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing, shaped like the merged unit TESSound_3887e0 (0x3887e0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObject, TESBoundObject, TESObjectSTAT, SpellItem, TESFullName, TESModelTextureSwap, TESIcon, TESWeightForm, TESDescription, BGSDestructibleObjectForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSKeywordForm, TESObjectBOOK: STANDIN EXE_RTTI; class names and base offsets from the image
// TESObjectBOOK::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// OBJ_BOOK: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_BOOK::Flag, kAdvancesActorValue, kTeachesSpell, OBJ_BOOK::Teaches, flags, type, teaches, actorValueToAdvance, spell, TESObjectBOOK::data, inventoryModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddCompileIndex, GetFile, LookupByID, a_id, a_file, a_idx, a_formID, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares them on TESForm, declared here because the shared TESForm.h has none
// SetFormFlag, Function1ed110, Function1d2dc0, Function1db770, Function1d89d0: GUESS(low); callees whose names are unknown
// TestBit, formID, kFirstBookSkill, kBookSkillRange, kNoBookSkill, kFormInitializedBit, unk02, unk04, unk08, unk20, a_flags, a_bit, a_owner, id, skillIndex: GUESS(low)
// TESForm, BaseFormComponent, TESValueForm: from skyrim_shared/forms/TESForm.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESObjectSTAT : public TESBoundObject
{
};

class SpellItem : public TESBoundObject
{
};

class TESFullName : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class TESModelTextureSwap : public BaseFormComponent
{
public:
    void Function1ed110(TESForm* a_owner);  // callee at 0x1ed110

    std::uint8_t unk08[0x30];  // 08
};

class TESIcon : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class TESWeightForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class TESDescription : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void Function1d2dc0(TESForm* a_owner);  // callee at 0x1d2dc0

    std::uint8_t unk08[0x8];  // 08
};

class BGSMessageIcon : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x10];  // 08
};

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    void Function1db770(TESForm* a_owner);  // callee at 0x1db770

    std::uint8_t unk08[0x10];  // 08
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    void Function1d89d0(TESForm* a_owner);  // callee at 0x1d89d0

    std::uint8_t unk08[0x10];  // 08
};

// The actor values a skill book may name: the first one and the distance to the last one.
constexpr std::uint32_t kFirstBookSkill = 6;
constexpr std::uint32_t kBookSkillRange = 18;
// The value a skill book gets when its skill is out of range.
constexpr std::uint32_t kNoBookSkill = 0xFFFFFFFF;
// The bit of the form flags that marks a form whose items are already set up.
constexpr std::uint32_t kFormInitializedBit = 3;

struct OBJ_BOOK
{
    enum Flag : std::uint8_t
    {
        kAdvancesActorValue = 1 << 0,
        kTeachesSpell = 1 << 2
    };

    union Teaches
    {
        std::uint32_t formID;
        std::uint32_t actorValueToAdvance;
        SpellItem*    spell;
    };

    std::uint8_t  flags;    // 00
    std::uint8_t  type;     // 01
    std::uint16_t unk02;    // 02
    std::uint32_t unk04;    // 04
    Teaches       teaches;  // 08
};
static_assert(sizeof(OBJ_BOOK) == 0x10, "OBJ_BOOK size");

class TESObjectBOOK
    : public TESBoundObject
    , public TESFullName
    , public TESModelTextureSwap
    , public TESIcon
    , public TESValueForm
    , public TESWeightForm
    , public TESDescription
    , public BGSDestructibleObjectForm
    , public BGSMessageIcon
    , public BGSPickupPutdownSounds
    , public BGSKeywordForm
{
public:
    void InitItemImpl() override;  // compared: 0x27fcc0

    static void     AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00
    TESFile*        GetFile(std::int32_t a_idx) const;                      // callee at 0x1e5ae0
    static TESForm* LookupByID(std::uint32_t a_formID);                     // callee at 0x1e5860
    void            SetFormFlag(bool a_set);                                // callee at 0x1e60b0

    OBJ_BOOK       data;            // 110
    TESObjectSTAT* inventoryModel;  // 120
};
static_assert(offsetof(TESObjectBOOK, data) == 0x110, "TESObjectBOOK::data offset");
static_assert(offsetof(TESObjectBOOK, inventoryModel) == 0x120, "TESObjectBOOK::inventoryModel offset");

// Tests one bit of a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}
