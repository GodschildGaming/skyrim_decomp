// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; class names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x838a30 CreateMagicItem<CombatMagicCasterOffensive>
// CI hash: 0x838a30 ??$CreateMagicItem@VCombatMagicCasterOffensive@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x838cb0 CreateMagicItem<CombatMagicCasterStagger>
// CI hash: 0x838cb0 ??$CreateMagicItem@VCombatMagicCasterStagger@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x838fd0 CreateMagicItem<CombatMagicCasterDisarm>
// CI hash: 0x838fd0 ??$CreateMagicItem@VCombatMagicCasterDisarm@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x839250 CreateMagicItem<CombatMagicCasterTargetEffect>
// CI hash: 0x839250 ??$CreateMagicItem@VCombatMagicCasterTargetEffect@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x839500 CreateMagicItem<CombatMagicCasterParalyze>
// CI hash: 0x839500 ??$CreateMagicItem@VCombatMagicCasterParalyze@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x839780 CreateMagicItem<CombatMagicCasterScript>
// CI hash: 0x839780 ??$CreateMagicItem@VCombatMagicCasterScript@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x839a00 CreateMagicItem<CombatMagicCasterRestore>
// CI hash: 0x839a00 ??$CreateMagicItem@VCombatMagicCasterRestore@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x839cb0 CreateMagicItem<CombatMagicCasterWard>
// CI hash: 0x839cb0 ??$CreateMagicItem@VCombatMagicCasterWard@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x839f30 CreateMagicItem<CombatMagicCasterSummon>
// CI hash: 0x839f30 ??$CreateMagicItem@VCombatMagicCasterSummon@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x83a1b0 CreateMagicItem<CombatMagicCasterCloak>
// CI hash: 0x83a1b0 ??$CreateMagicItem@VCombatMagicCasterCloak@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x83a460 CreateMagicItem<CombatMagicCasterLight>
// CI hash: 0x83a460 ??$CreateMagicItem@VCombatMagicCasterLight@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x83a6e0 CreateMagicItem<CombatMagicCasterInvisibility>
// CI hash: 0x83a6e0 ??$CreateMagicItem@VCombatMagicCasterInvisibility@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x83a960 CreateMagicItem<CombatMagicCasterBoundItem>
// CI hash: 0x83a960 ??$CreateMagicItem@VCombatMagicCasterBoundItem@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x83ac10 CreateMagicItem<CombatMagicCasterArmor>
// CI hash: 0x83ac10 ??$CreateMagicItem@VCombatMagicCasterArmor@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// 0x83ae90 CreateMagicItem<CombatMagicCasterReanimate>
// CI hash: 0x83ae90 ??$CreateMagicItem@VCombatMagicCasterReanimate@@@@YAPEAVCombatInventoryItem@@W4TYPE@0@PEAVTESForm@@M@Z
// Adapted bodies: none.
#include "CombatInventoryItemMagicT_838a30.h"

class CombatMagicCasterOffensive;
class CombatMagicCasterStagger;
class CombatMagicCasterDisarm;
class CombatMagicCasterTargetEffect;
class CombatMagicCasterParalyze;
class CombatMagicCasterScript;
class CombatMagicCasterRestore;
class CombatMagicCasterWard;
class CombatMagicCasterSummon;
class CombatMagicCasterCloak;
class CombatMagicCasterLight;
class CombatMagicCasterInvisibility;
class CombatMagicCasterBoundItem;
class CombatMagicCasterArmor;
class CombatMagicCasterReanimate;

// One creator per caster; the body is in the template.
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterOffensive>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterStagger>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterDisarm>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterTargetEffect>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterParalyze>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterScript>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterRestore>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterWard>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterSummon>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterCloak>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterLight>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterInvisibility>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterBoundItem>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterArmor>(CombatInventoryItem::TYPE, TESForm*, float);
template CombatInventoryItem* CreateMagicItem<CombatMagicCasterReanimate>(CombatInventoryItem::TYPE, TESForm*, float);
