// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list helpers in the header adapted from the sibling source cited there
// Adapted bodies: BSSimpleList::RemoveAll, BSSimpleList::AddHead and the list destructor adapted from momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62, :75 and :81 (CC0-1.0), listed in the header. The origin check also reports BSSimpleList::AddHead as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 and TestBit as similar to src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); those files were not opened; nothing was adapted from them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14acf0 EffectSetting::Copy
// CI hash: 0x14acf0 ?Copy@EffectSetting@@UEAAXPEAVTESForm@@@Z
// The CrashLogger PDB (59818@2026.10.24) gives this address another class's name and a 0x90-byte size; the run-time cast
// to EffectSetting, the counter-effect list at 0x158 and the 0x198-byte layout it copies show it is EffectSetting's Copy.
#include "EffectSetting_14acf0.h"

// Copies another magic effect's data into this one, then gives this form a new id if it has none.
void EffectSetting::Copy(TESForm* a_srcForm)
{
    EffectSetting* src = dynamic_cast<EffectSetting*>(a_srcForm);
    if (!src) {
        return;
    }

    TESForm::Copy(a_srcForm);

    data.flags = src->data.flags;
    data.baseCost = src->GetBaseCost();
    data.primaryAV = src->data.primaryAV;
    data.secondaryAV = src->data.secondaryAV;
    SetSecondAVWeight(src->GetSecondAVWeight());
    data.associatedSkill = src->data.associatedSkill;
    data.resistVariable = src->data.resistVariable;
    data.archetype = src->data.archetype;
    data.castingType = src->data.castingType;
    data.delivery = src->data.delivery;
    SetTaperDuration(src->GetTaperDuration());
    SetTaperWeight(src->GetTaperWeight());
    SetTaperCurve(src->GetTaperCurve());
    data.minimumSkill = src->data.minimumSkill;
    data.spellmakingArea = src->data.spellmakingArea;
    data.spellmakingChargeTime = src->GetSpellmakingChargeTime();
    data.dualCastScale = src->GetDualCastScale();
    data.skillUsageMult = src->GetSkillUsageMult();
    data.castingSoundLevel = src->data.castingSoundLevel;
    data.aiScore = src->GetAIScore();
    data.aiDelayTimer = src->GetAIDelayTimer();
    data.associatedForm = src->data.associatedForm;
    data.light = src->data.light;
    data.effectShader = src->data.effectShader;
    data.enchantShader = src->data.enchantShader;
    data.projectileBase = src->data.projectileBase;
    data.explosion = src->data.explosion;
    data.castingArt = src->data.castingArt;
    data.hitEffectArt = src->data.hitEffectArt;
    data.impactDataSet = src->data.impactDataSet;
    data.dualCastData = src->data.dualCastData;
    data.enchantEffectArt = src->data.enchantEffectArt;
    data.hitVisuals = src->data.hitVisuals;
    data.enchantVisuals = src->data.enchantVisuals;
    data.equipAbility = src->data.equipAbility;
    data.perk = src->data.perk;
    data.imageSpaceMod = src->data.imageSpaceMod;

    counterEffects.RemoveAll(nullptr, nullptr);
    data.numCounterEffects = 0;
    for (BSSimpleList<EffectSetting*>* source = &src->counterEffects; source && source->item; source = source->next) {
        counterEffects.AddHead(source->item);
        ++data.numCounterEffects;
    }

    magicItemDescription.Copy(src->magicItemDescription);
    conditions.Copy(src->conditions, nullptr);

    if (!TestBit(formFlags, kTemporaryBit) && formID == 0) {
        SetFormID(TESDataHandler::GetSingleton()->GetNextID(), true);
    }
}
