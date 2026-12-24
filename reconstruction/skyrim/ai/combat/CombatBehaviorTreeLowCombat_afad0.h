// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through BSFixedString.h, CommonLibSSE-NG and the Address Library names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeLowCombat, CombatBehaviorTreeMagic, CombatBehaviorTreeMelee, CombatBehaviorTreeCheckUnreachableTarget, CombatBehaviorTreeExitWater, CombatBehaviorTreeReturnToCombatArea, CombatBehaviorTreeMovement, CombatBehaviorTreeRangedMovement, CombatBehaviorTreeSearch, CombatBehaviorTreeShout, CombatBehaviorTreeUseCover, CombatBehaviorTreeUsePotion: EXE_RTTI
// s_LowCombat, s_Magic, s_Melee, s_CheckUnreachableTarget, s_ExitWater, s_ReturnToCombatArea, s_Movement, s_RangedMovement, s_Search, s_Shout, s_UseCover, s_UsePotion: GUESS(medium) STANDIN; the names of the trees, each variable named after its text
// g_combatBehaviorTreeLowCombat, g_combatBehaviorTreeMagic, g_combatBehaviorTreeMelee, g_combatBehaviorTreeCheckUnreachableTarget, g_combatBehaviorTreeExitWater, g_combatBehaviorTreeReturnToCombatArea, g_combatBehaviorTreeMovement, g_combatBehaviorTreeRangedMovement, g_combatBehaviorTreeSearch, g_combatBehaviorTreeShout, g_combatBehaviorTreeUseCover, g_combatBehaviorTreeUsePotion: GUESS(medium); the only objects of their classes
#pragma once

#include "CombatBehaviorTreeRanged_912d0.h"

extern const char s_LowCombat[];
extern const char s_Magic[];
extern const char s_Melee[];
extern const char s_CheckUnreachableTarget[];
extern const char s_ExitWater[];
extern const char s_ReturnToCombatArea[];
extern const char s_Movement[];
extern const char s_RangedMovement[];
extern const char s_Search[];
extern const char s_Shout[];
extern const char s_UseCover[];
extern const char s_UsePotion[];

class CombatBehaviorTreeLowCombat : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeLowCombat() :
        CombatBehaviorTree(s_LowCombat)
    {}
};

class CombatBehaviorTreeMagic : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeMagic() :
        CombatBehaviorTree(s_Magic)
    {}
};

class CombatBehaviorTreeMelee : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeMelee() :
        CombatBehaviorTree(s_Melee)
    {}
};

class CombatBehaviorTreeCheckUnreachableTarget : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeCheckUnreachableTarget() :
        CombatBehaviorTree(s_CheckUnreachableTarget)
    {}
};

class CombatBehaviorTreeExitWater : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeExitWater() :
        CombatBehaviorTree(s_ExitWater)
    {}
};

class CombatBehaviorTreeReturnToCombatArea : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeReturnToCombatArea() :
        CombatBehaviorTree(s_ReturnToCombatArea)
    {}
};

class CombatBehaviorTreeMovement : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeMovement() :
        CombatBehaviorTree(s_Movement)
    {}
};

class CombatBehaviorTreeRangedMovement : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeRangedMovement() :
        CombatBehaviorTree(s_RangedMovement)
    {}
};

class CombatBehaviorTreeSearch : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeSearch() :
        CombatBehaviorTree(s_Search)
    {}
};

class CombatBehaviorTreeShout : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeShout() :
        CombatBehaviorTree(s_Shout)
    {}
};

class CombatBehaviorTreeUseCover : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeUseCover() :
        CombatBehaviorTree(s_UseCover)
    {}
};

class CombatBehaviorTreeUsePotion : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeUsePotion() :
        CombatBehaviorTree(s_UsePotion)
    {}
};

extern CombatBehaviorTreeLowCombat g_combatBehaviorTreeLowCombat;
extern CombatBehaviorTreeMagic g_combatBehaviorTreeMagic;
extern CombatBehaviorTreeMelee g_combatBehaviorTreeMelee;
extern CombatBehaviorTreeCheckUnreachableTarget g_combatBehaviorTreeCheckUnreachableTarget;
extern CombatBehaviorTreeExitWater g_combatBehaviorTreeExitWater;
extern CombatBehaviorTreeReturnToCombatArea g_combatBehaviorTreeReturnToCombatArea;
extern CombatBehaviorTreeMovement g_combatBehaviorTreeMovement;
extern CombatBehaviorTreeRangedMovement g_combatBehaviorTreeRangedMovement;
extern CombatBehaviorTreeSearch g_combatBehaviorTreeSearch;
extern CombatBehaviorTreeShout g_combatBehaviorTreeShout;
extern CombatBehaviorTreeUseCover g_combatBehaviorTreeUseCover;
extern CombatBehaviorTreeUsePotion g_combatBehaviorTreeUsePotion;
