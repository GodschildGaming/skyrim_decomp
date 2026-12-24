// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x85e2d0 AutoRegisterPathBuilderFactory::Build
// CI hash: 0x85e2d0 ?Build@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UEAA_NAEBV?$RequestPtr@VPathingRequest@@@@VPathingSolutionPtr@@@Z
// 0x88f5a0 AutoRegisterPathBuilderFactory::Build
// CI hash: 0x88f5a0 ?Build@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UEAA_NAEBV?$RequestPtr@VPathingRequest@@@@VPathingSolutionPtr@@@Z
// 0x893630 AutoRegisterPathBuilderFactory::Build
// CI hash: 0x893630 ?Build@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathingRequestBuilder@@@@UEAA_NAEBV?$RequestPtr@VPathingRequest@@@@VPathingSolutionPtr@@@Z
// 0x893b40 AutoRegisterPathBuilderFactory::Build
// CI hash: 0x893b40 ?Build@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UEAA_NAEBV?$RequestPtr@VPathingRequest@@@@VPathingSolutionPtr@@@Z
// 0x8a2360 AutoRegisterPathBuilderFactory::Build
// CI hash: 0x8a2360 ?Build@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UEAA_NAEBV?$RequestPtr@VPathingRequest@@@@VPathingSolutionPtr@@@Z
// 0x8a3f80 AutoRegisterPathBuilderFactory::Build
// CI hash: 0x8a3f80 ?Build@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UEAA_NAEBV?$RequestPtr@VPathingRequest@@@@VPathingSolutionPtr@@@Z
// 0x8bd7f0 AutoRegisterPathBuilderFactory::Build
// CI hash: 0x8bd7f0 ?Build@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UEAA_NAEBV?$RequestPtr@VPathingRequest@@@@VPathingSolutionPtr@@@Z
// 0x8bdcf0 AutoRegisterPathBuilderFactory::Build
// CI hash: 0x8bdcf0 ?Build@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UEAA_NAEBV?$RequestPtr@VPathingRequest@@@@VPathingSolutionPtr@@@Z
// 0x8cbc20 AutoRegisterPathBuilderFactory::Build
// CI hash: 0x8cbc20 ?Build@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UEAA_NAEBV?$RequestPtr@VPathingRequest@@@@VPathingSolutionPtr@@@Z
// 0x8cc260 AutoRegisterPathBuilderFactory::Build
// CI hash: 0x8cc260 ?Build@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UEAA_NAEBV?$RequestPtr@VPathingRequest@@@@VPathingSolutionPtr@@@Z
// 0x8d50f0 AutoRegisterPathBuilderFactory::Build
// CI hash: 0x8d50f0 ?Build@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UEAA_NAEBV?$RequestPtr@VPathingRequest@@@@VPathingSolutionPtr@@@Z
// 0x8ec740 AutoRegisterPathBuilderFactory::Build
// CI hash: 0x8ec740 ?Build@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UEAA_NAEBV?$RequestPtr@VPathingRequest@@@@VPathingSolutionPtr@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "AutoRegisterPathBuilderFactory_85e2d0.h"

// The factories for the combat requests; Build stands in slot 1 of each table, and its body is in the template.
template bool AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathingRequestBuilder>::Build(const RequestPtr<PathingRequest>&, PathingSolutionPtr);
template bool AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>, CombatPathingRequestBuilder>::Build(const RequestPtr<PathingRequest>&, PathingSolutionPtr);
template bool AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>, CombatPathingRequestBuilder>::Build(const RequestPtr<PathingRequest>&, PathingSolutionPtr);
template bool AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathingRequestBuilder>::Build(const RequestPtr<PathingRequest>&, PathingSolutionPtr);
template bool AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>, CombatPathingRequestBuilder>::Build(const RequestPtr<PathingRequest>&, PathingSolutionPtr);
template bool AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathingRequestBuilder>::Build(const RequestPtr<PathingRequest>&, PathingSolutionPtr);
template bool AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathingRequestBuilder>::Build(const RequestPtr<PathingRequest>&, PathingSolutionPtr);
template bool AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>, CombatPathingRequestBuilder>::Build(const RequestPtr<PathingRequest>&, PathingSolutionPtr);
template bool AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>, CombatPathingRequestBuilder>::Build(const RequestPtr<PathingRequest>&, PathingSolutionPtr);
template bool AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>, CombatPathingRequestBuilder>::Build(const RequestPtr<PathingRequest>&, PathingSolutionPtr);
template bool AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>, CombatPathingRequestBuilder>::Build(const RequestPtr<PathingRequest>&, PathingSolutionPtr);
template bool AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>, CombatPathingRequestBuilder>::Build(const RequestPtr<PathingRequest>&, PathingSolutionPtr);
