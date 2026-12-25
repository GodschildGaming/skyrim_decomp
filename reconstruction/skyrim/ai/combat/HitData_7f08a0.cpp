// Source exposure: mixed (community headers; CrashLogger PDB names; repo unit NiTransformData_f70c60; the FNV and Fallout 3 siblings, named by the origin check only; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; NiPointer::operator= adapted from reconstruction/gamebryo/nimain/NiTransformData_f70c60.h, names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7f08a0 HitData::Function7f08a0
// CI hash: 0x7f08a0 ?Function7f08a0@HitData@@QEAAXAEBV1@@Z
// Adapted bodies: NiPointer::operator=, the instantiation of the body in reconstruction/gamebryo/nimain/NiTransformData_f70c60.h, which adapts reconstruction/gamebryo/nianimation/NiTransformInterpolator_f63370.h (CC0-1.0).
// The origin check reports BSPointerHandle::operator= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:146 (MIT) and NiPoint3::operator= to the Fallout 3 body below; both were written from the pinned image listing, and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "HitData_7f08a0.h"

// Copies every field of the source hit except unk24.
void HitData::Function7f08a0(const HitData& a_source)
{
    aggressor = a_source.aggressor;
    target = a_source.target;
    sourceRef = a_source.sourceRef;
    skill = a_source.skill;
    damageLimb = a_source.damageLimb;
    totalDamage = a_source.totalDamage;
    physicalDamage = a_source.physicalDamage;
    targetedLimbDamage = a_source.targetedLimbDamage;
    percentBlocked = a_source.percentBlocked;
    resistedPhysicalDamage = a_source.resistedPhysicalDamage;
    resistedTypedDamage = a_source.resistedTypedDamage;
    stagger = a_source.stagger;
    hitPosition = a_source.hitPosition;
    hitDirection = a_source.hitDirection;
    weapon = a_source.weapon;
    sneakAttackBonus = a_source.sneakAttackBonus;
    criticalEffect = a_source.criticalEffect;
    attackDataSpell = a_source.attackDataSpell;
    VATSCommand = a_source.VATSCommand;
    equipIndex = a_source.equipIndex;
    flags = a_source.flags;
    pushBack = a_source.pushBack;
    bonusHealthDamageMult = a_source.bonusHealthDamageMult;
    attackData = a_source.attackData;
    reflectedDamage = a_source.reflectedDamage;
    criticalDamageMult = a_source.criticalDamageMult;
}
