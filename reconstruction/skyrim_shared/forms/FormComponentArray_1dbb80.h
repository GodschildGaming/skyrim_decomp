// Source exposure: mixed (the pinned image listing; the public Fallout: New Vegas and Fallout 4 sibling decompilations; the executable's RTTI; community headers; CrashLogger names, Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: the class and its members follow the cited siblings; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/formcomponentcollection.cpp:57
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_7_o2.cpp:539
// TESAIForm, TESActorBaseData, TESAttackDamageForm, TESBipedModelForm, BGSBipedObjectForm, TESContainer, TESDescription, TESEnchantableForm, TESFullName, TESHealthForm, TESTexture, TESLeveledList, TESModel, TESProduceForm, TESQualityForm, TESRaceForm, TESSpellList, TESValueForm, TESWeightForm, TESSoundFile, TESReactionForm, BGSIdleCollection, BGSDestructibleObjectForm, BGSEquipType, TESImageSpaceModifiableForm, TESImageSpaceModifiableCountForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSSkinForm, BGSKeywordForm, TESModelLODList, BGSBlockBashData, BGSMenuDisplayObject, BGSAttackDataForm, BGSOverridePackCollection, BGSPerkRankArray: EXE_RTTI; the names of the type descriptors the casts use
// FormComponentArray, FormComponentArray::InitializeFromForm: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// form, a_form, Count, unkC8: GUESS(low) STANDIN
// aiForm, actorBaseData, attackDamageForm, bipedModelForm, bipedObjectForm, container, description, enchantableForm, fullName, healthForm, texture, leveledList, model, produceForm, qualityForm, raceForm, spellList, valueForm, weightForm, soundFile, reactionForm, idleCollection, destructibleObjectForm, equipType, imageSpaceModifiableForm, imageSpaceModifiableCountForm, messageIcon, pickupPutdownSounds, skinForm, keywordForm, modelLODList, blockBashData, menuDisplayObject, attackDataForm, overridePackCollection, perkRankArray: GUESS(low) STANDIN
// TESForm: declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSIdleCollection_1d8000.h"
#include "TESForm.h"
#include "TESSpellList_1f0e80.h"

// The casts need only the names of these classes; their members are not declared here.
class TESAIForm
{
};

class TESActorBaseData
{
};

class TESAttackDamageForm
{
};

class TESBipedModelForm
{
};

class BGSBipedObjectForm
{
};

class TESContainer
{
};

class TESDescription
{
};

class TESFullName
{
};

class TESHealthForm
{
};

class TESTexture
{
};

class TESLeveledList
{
};

class TESModel
{
};

class TESProduceForm
{
};

class TESQualityForm
{
};

class TESRaceForm
{
};

class TESWeightForm
{
};

class TESSoundFile
{
};

class TESReactionForm
{
};

class BGSDestructibleObjectForm
{
};

class BGSEquipType
{
};

class TESImageSpaceModifiableForm
{
};

template <int Count>
class TESImageSpaceModifiableCountForm
{
};

class BGSMessageIcon
{
};

class BGSPickupPutdownSounds
{
};

class BGSSkinForm
{
};

class BGSKeywordForm
{
};

class TESModelLODList
{
};

class BGSBlockBashData
{
};

class BGSMenuDisplayObject
{
};

class BGSAttackDataForm
{
};

class BGSOverridePackCollection
{
};

class BGSPerkRankArray
{
};

// The parts of a form, each reached through its own pointer. A part the form does not have is null.
class FormComponentArray
{
public:
    // Clears the table, then asks the form for every part and stores what it finds.
    void InitializeFromForm(TESForm* a_form);

    TESForm*                               form;                           // 00
    TESAIForm*                             aiForm;                         // 08
    TESActorBaseData*                      actorBaseData;                  // 10
    TESAttackDamageForm*                   attackDamageForm;               // 18
    TESBipedModelForm*                     bipedModelForm;                 // 20
    TESContainer*                          container;                      // 28
    TESDescription*                        description;                    // 30
    TESEnchantableForm*                    enchantableForm;                // 38
    TESFullName*                           fullName;                       // 40
    TESHealthForm*                         healthForm;                     // 48
    TESTexture*                            texture;                        // 50
    TESLeveledList*                        leveledList;                    // 58
    TESModel*                              model;                          // 60
    TESProduceForm*                        produceForm;                    // 68
    TESQualityForm*                        qualityForm;                    // 70
    TESRaceForm*                           raceForm;                       // 78
    BGSBipedObjectForm*                    bipedObjectForm;                // 80
    TESSpellList*                          spellList;                      // 88
    TESValueForm*                          valueForm;                      // 90
    TESWeightForm*                         weightForm;                     // 98
    TESSoundFile*                          soundFile;                      // A0
    TESReactionForm*                       reactionForm;                   // A8
    BGSIdleCollection*                     idleCollection;                 // B0
    BGSDestructibleObjectForm*             destructibleObjectForm;         // B8
    BGSEquipType*                          equipType;                      // C0
    void*                                  unkC8;                          // C8, only cleared by this function
    TESImageSpaceModifiableForm*           imageSpaceModifiableForm;       // D0
    TESImageSpaceModifiableCountForm<4>*   imageSpaceModifiableCountForm;  // D8
    BGSMessageIcon*                        messageIcon;                    // E0
    BGSPickupPutdownSounds*                pickupPutdownSounds;            // E8
    BGSSkinForm*                           skinForm;                       // F0
    BGSKeywordForm*                        keywordForm;                    // F8
    TESModelLODList*                       modelLODList;                   // 100
    BGSBlockBashData*                      blockBashData;                  // 108
    BGSMenuDisplayObject*                  menuDisplayObject;              // 110
    BGSAttackDataForm*                     attackDataForm;                 // 118
    BGSOverridePackCollection*             overridePackCollection;         // 120
    BGSPerkRankArray*                      perkRankArray;                  // 128
};
static_assert(offsetof(FormComponentArray, imageSpaceModifiableForm) == 0xD0, "FormComponentArray image space offset");
static_assert(sizeof(FormComponentArray) == 0x130, "FormComponentArray size");
