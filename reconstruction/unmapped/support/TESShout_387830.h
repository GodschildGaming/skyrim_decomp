// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. The bases TESForm, BaseFormComponent and TESFullName are those of skyrim_shared/audio/BGSSoundCategory_329260.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESShout, BGSMenuDisplayObject, BGSEquipType, TESDescription: EXE_RTTI
// WordData, words, word, spell, recoveryTime, menuDisplayObject, equipSlot, fileOffset, descriptionText, BGSEquipSlot, TESBoundObject, TESWordOfPower, SpellItem: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/audio/BGSSoundCategory_329260.h"

class BGSEquipSlot;
class SpellItem;
class TESBoundObject;
class TESWordOfPower;

// The object a menu shows for a form.
class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    BGSMenuDisplayObject();                    // callee at 0x1d8f40, declared only
    virtual ~BGSMenuDisplayObject() override;  // 00, callee at 0x1d8f60, declared only

    TESBoundObject* menuDisplayObject;  // 08
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");

// The slot a form is equipped in.
class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipType();                    // callee at 0x1d7200, declared only
    virtual ~BGSEquipType() override;  // 00, callee at 0x1463f0, declared only

    BGSEquipSlot* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

// The description text of a form, loaded on demand.
class TESDescription : public BaseFormComponent
{
public:
    TESDescription();                    // callee at 0x1e1200, declared only
    virtual ~TESDescription() override;  // 00

    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class TESShout :
    public TESForm,
    public TESFullName,
    public BGSMenuDisplayObject,
    public BGSEquipType,
    public TESDescription
{
public:
    // One word of the shout and the spell it casts.
    struct WordData
    {
        TESWordOfPower* word = nullptr;       // 00
        SpellItem*      spell = nullptr;      // 08
        float           recoveryTime = 0.0f;  // 10
    };
    static_assert(sizeof(WordData) == 0x18, "TESShout::WordData size");

    TESShout();                    // compared: 0x387830
    virtual ~TESShout() override;  // 00

    WordData words[3];  // 60
};
static_assert(offsetof(TESShout, words) == 0x60, "TESShout::words offset");
static_assert(sizeof(TESShout) == 0xA8, "TESShout size");
