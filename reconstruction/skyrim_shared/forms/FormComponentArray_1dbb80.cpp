// Source exposure: mixed (the pinned image listing; the public Fallout: New Vegas and Fallout 4 sibling decompilations; the executable's RTTI; community headers; CrashLogger names, Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/formcomponentcollection.cpp:57
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_7_o2.cpp:539
// 0x1dbb80 FormComponentArray::InitializeFromForm
// CI hash: 0x1dbb80 ?InitializeFromForm@FormComponentArray@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: FormComponentArray::InitializeFromForm follows the cited functions of momusdigital/fnv_decomp@2b07cb3e and momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FormComponentArray_1dbb80.h"

#include <cstring>

// Fills the table for one form; the entries without a cast stay null.
void FormComponentArray::InitializeFromForm(TESForm* a_form)
{
    std::memset(this, 0, sizeof(*this));
    form = a_form;
    aiForm = dynamic_cast<TESAIForm*>(a_form);
    actorBaseData = dynamic_cast<TESActorBaseData*>(a_form);
    attackDamageForm = dynamic_cast<TESAttackDamageForm*>(a_form);
    bipedModelForm = dynamic_cast<TESBipedModelForm*>(a_form);
    bipedObjectForm = dynamic_cast<BGSBipedObjectForm*>(a_form);
    container = dynamic_cast<TESContainer*>(a_form);
    description = dynamic_cast<TESDescription*>(a_form);
    enchantableForm = dynamic_cast<TESEnchantableForm*>(a_form);
    fullName = dynamic_cast<TESFullName*>(a_form);
    healthForm = dynamic_cast<TESHealthForm*>(a_form);
    texture = dynamic_cast<TESTexture*>(a_form);
    leveledList = dynamic_cast<TESLeveledList*>(a_form);
    model = dynamic_cast<TESModel*>(a_form);
    produceForm = dynamic_cast<TESProduceForm*>(a_form);
    qualityForm = dynamic_cast<TESQualityForm*>(a_form);
    raceForm = dynamic_cast<TESRaceForm*>(a_form);
    spellList = dynamic_cast<TESSpellList*>(a_form);
    valueForm = dynamic_cast<TESValueForm*>(a_form);
    weightForm = dynamic_cast<TESWeightForm*>(a_form);
    soundFile = dynamic_cast<TESSoundFile*>(a_form);
    reactionForm = dynamic_cast<TESReactionForm*>(a_form);
    idleCollection = dynamic_cast<BGSIdleCollection*>(a_form);
    destructibleObjectForm = dynamic_cast<BGSDestructibleObjectForm*>(a_form);
    equipType = dynamic_cast<BGSEquipType*>(a_form);
    imageSpaceModifiableForm = dynamic_cast<TESImageSpaceModifiableForm*>(a_form);
    imageSpaceModifiableCountForm = dynamic_cast<TESImageSpaceModifiableCountForm<4>*>(a_form);
    messageIcon = dynamic_cast<BGSMessageIcon*>(a_form);
    pickupPutdownSounds = dynamic_cast<BGSPickupPutdownSounds*>(a_form);
    skinForm = dynamic_cast<BGSSkinForm*>(a_form);
    keywordForm = dynamic_cast<BGSKeywordForm*>(a_form);
    modelLODList = dynamic_cast<TESModelLODList*>(a_form);
    blockBashData = dynamic_cast<BGSBlockBashData*>(a_form);
    menuDisplayObject = dynamic_cast<BGSMenuDisplayObject*>(a_form);
    attackDataForm = dynamic_cast<BGSAttackDataForm*>(a_form);
    overridePackCollection = dynamic_cast<BGSOverridePackCollection*>(a_form);
    perkRankArray = dynamic_cast<BGSPerkRankArray*>(a_form);
}
