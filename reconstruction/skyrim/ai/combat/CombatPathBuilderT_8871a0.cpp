// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; the smart pointer follows CommonLibSSE-NG, names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8871a0 CreatePathBuilder<CombatPathingGoalPolicyRetreat>
// CI hash: 0x8871a0 ??$CreatePathBuilder@VCombatPathingGoalPolicyRetreat@@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@@@YAPEAVCombatPathBuilder@@PEAV?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@AEBVCombatPathBuilderContext@@@Z
// 0x890f50 CreatePathBuilder<CombatPathingGoalPolicyFindAttackLocation>
// CI hash: 0x890f50 ??$CreatePathBuilder@VCombatPathingGoalPolicyFindAttackLocation@@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@@@YAPEAVCombatPathBuilder@@PEAV?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@AEBVCombatPathBuilderContext@@@Z
// 0x8a5380 CreatePathBuilder<CombatPathingGoalPolicyFindHideCover>
// CI hash: 0x8a5380 ??$CreatePathBuilder@VCombatPathingGoalPolicyFindHideCover@@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@@@YAPEAVCombatPathBuilder@@PEAV?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@AEBVCombatPathBuilderContext@@@Z
// 0x8a57a0 CreatePathBuilder<CombatPathingGoalPolicyFlee>
// CI hash: 0x8a57a0 ??$CreatePathBuilder@VCombatPathingGoalPolicyFlee@@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@@@YAPEAVCombatPathBuilder@@PEAV?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@AEBVCombatPathBuilderContext@@@Z
// 0x8c0c50 CreatePathBuilder<CombatPathingGoalPolicyExitWater>
// CI hash: 0x8c0c50 ??$CreatePathBuilder@VCombatPathingGoalPolicyExitWater@@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@@@YAPEAVCombatPathBuilder@@PEAV?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@AEBVCombatPathBuilderContext@@@Z
// 0x8cd640 CreatePathBuilder<CombatPathingGoalPolicySearch>
// CI hash: 0x8cd640 ??$CreatePathBuilder@VCombatPathingGoalPolicySearch@@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@@@YAPEAVCombatPathBuilder@@PEAV?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@AEBVCombatPathBuilderContext@@@Z
// 0x8cda60 CreatePathBuilder<CombatPathingGoalPolicySearchWander>
// CI hash: 0x8cda60 ??$CreatePathBuilder@VCombatPathingGoalPolicySearchWander@@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@@@YAPEAVCombatPathBuilder@@PEAV?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@AEBVCombatPathBuilderContext@@@Z
// 0x8d5df0 CreatePathBuilder<CombatPathingGoalPolicyFindCover>
// CI hash: 0x8d5df0 ??$CreatePathBuilder@VCombatPathingGoalPolicyFindCover@@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@@@YAPEAVCombatPathBuilder@@PEAV?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@AEBVCombatPathBuilderContext@@@Z
// 0x8e6c60 CreatePathBuilder<CombatPathingGoalPolicyLocation>
// CI hash: 0x8e6c60 ??$CreatePathBuilder@VCombatPathingGoalPolicyLocation@@VCombatPathingRequestMultiGoal@@@@YAPEAVCombatPathBuilder@@PEAVCombatPathingRequestMultiGoal@@AEBVCombatPathBuilderContext@@@Z
// Adapted bodies: BSTSmartPointer constructors and destructor from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT); they stand in the header.
#include "CombatPathBuilderT_8871a0.h"

class CombatPathingGoalPolicyRetreat;
class CombatPathingGoalPolicyFindAttackLocation;
class CombatPathingGoalPolicyFindHideCover;
class CombatPathingGoalPolicyFlee;
class CombatPathingGoalPolicyExitWater;
class CombatPathingGoalPolicySearch;
class CombatPathingGoalPolicySearchWander;
class CombatPathingGoalPolicyFindCover;
class CombatPathingGoalPolicyLocation;

// One creator per goal; the body is in the template.
template CombatPathBuilder* CreatePathBuilder<CombatPathingGoalPolicyRetreat>(CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>*, const CombatPathBuilderContext&);
template CombatPathBuilder* CreatePathBuilder<CombatPathingGoalPolicyFindAttackLocation>(CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>*, const CombatPathBuilderContext&);
template CombatPathBuilder* CreatePathBuilder<CombatPathingGoalPolicyFindHideCover>(CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>*, const CombatPathBuilderContext&);
template CombatPathBuilder* CreatePathBuilder<CombatPathingGoalPolicyFlee>(CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>*, const CombatPathBuilderContext&);
template CombatPathBuilder* CreatePathBuilder<CombatPathingGoalPolicyExitWater>(CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>*, const CombatPathBuilderContext&);
template CombatPathBuilder* CreatePathBuilder<CombatPathingGoalPolicySearch>(CombatPathingRequestGeneric<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>*, const CombatPathBuilderContext&);
template CombatPathBuilder* CreatePathBuilder<CombatPathingGoalPolicySearchWander>(CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>*, const CombatPathBuilderContext&);
template CombatPathBuilder* CreatePathBuilder<CombatPathingGoalPolicyFindCover>(CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>*, const CombatPathBuilderContext&);
template CombatPathBuilder* CreatePathBuilder<CombatPathingGoalPolicyLocation>(CombatPathingRequestMultiGoal*, const CombatPathBuilderContext&);
