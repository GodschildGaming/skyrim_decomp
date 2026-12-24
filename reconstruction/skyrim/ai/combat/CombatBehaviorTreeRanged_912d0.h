// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through BSFixedString.h, CommonLibSSE-NG and the Address Library names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTree, CombatBehaviorTreeNode, name, root: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTree::CombatBehaviorTree: GUESS(high); external, the name is stored in the member name
// CombatBehaviorTreeRanged, CombatBehaviorTreeCombat, CombatBehaviorTreeAcquireWeapon, CombatBehaviorTreeActionEquipmentSelector, CombatBehaviorTreeAction, CombatBehaviorTreeDodgeThreat, CombatBehaviorTreeBlock, CombatBehaviorTreeCloseMovement, CombatBehaviorTreeFindAttackLocation, CombatBehaviorTreeFlankingMovement, CombatBehaviorTreeFlee, CombatBehaviorTreeHide, CombatBehaviorTreeFlight: EXE_RTTI
// s_Ranged, s_Combat, s_AcquireWeapon, s_ActionEquipmentSelector, s_Action, s_DodgeThreat, s_Block, s_CloseMovement, s_FindAttackLocation, s_FlankingMovement, s_Flee, s_Hide, s_Flight: GUESS(medium) STANDIN; the names of the trees, each variable named after its text
// g_combatBehaviorTreeRanged, g_combatBehaviorTreeCombat, g_combatBehaviorTreeAcquireWeapon, g_combatBehaviorTreeActionEquipmentSelector, g_combatBehaviorTreeAction, g_combatBehaviorTreeDodgeThreat, g_combatBehaviorTreeBlock, g_combatBehaviorTreeCloseMovement, g_combatBehaviorTreeFindAttackLocation, g_combatBehaviorTreeFlankingMovement, g_combatBehaviorTreeFlee, g_combatBehaviorTreeHide, g_combatBehaviorTreeFlight: GUESS(medium); the only objects of their classes
#pragma once

#include "../../../bscore/BSFixedString.h"

class CombatBehaviorTreeNode;

// A tree of the decisions a character takes in combat. Each kind of behaviour has a class of its own, with one object.
class CombatBehaviorTree
{
public:
    explicit CombatBehaviorTree(const char* a_name);
    virtual ~CombatBehaviorTree();

    BSFixedString           name;  // 08
    CombatBehaviorTreeNode* root;  // 10
};
static_assert(sizeof(CombatBehaviorTree) == 0x18, "CombatBehaviorTree size");

extern const char s_Ranged[];
extern const char s_Combat[];
extern const char s_AcquireWeapon[];
extern const char s_ActionEquipmentSelector[];
extern const char s_Action[];
extern const char s_DodgeThreat[];
extern const char s_Block[];
extern const char s_CloseMovement[];
extern const char s_FindAttackLocation[];
extern const char s_FlankingMovement[];
extern const char s_Flee[];
extern const char s_Hide[];
extern const char s_Flight[];

class CombatBehaviorTreeRanged : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeRanged() :
        CombatBehaviorTree(s_Ranged)
    {}
};

class CombatBehaviorTreeCombat : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeCombat() :
        CombatBehaviorTree(s_Combat)
    {}
};

class CombatBehaviorTreeAcquireWeapon : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeAcquireWeapon() :
        CombatBehaviorTree(s_AcquireWeapon)
    {}
};

class CombatBehaviorTreeActionEquipmentSelector : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeActionEquipmentSelector() :
        CombatBehaviorTree(s_ActionEquipmentSelector)
    {}
};

class CombatBehaviorTreeAction : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeAction() :
        CombatBehaviorTree(s_Action)
    {}
};

class CombatBehaviorTreeDodgeThreat : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeDodgeThreat() :
        CombatBehaviorTree(s_DodgeThreat)
    {}
};

class CombatBehaviorTreeBlock : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeBlock() :
        CombatBehaviorTree(s_Block)
    {}
};

class CombatBehaviorTreeCloseMovement : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeCloseMovement() :
        CombatBehaviorTree(s_CloseMovement)
    {}
};

class CombatBehaviorTreeFindAttackLocation : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeFindAttackLocation() :
        CombatBehaviorTree(s_FindAttackLocation)
    {}
};

class CombatBehaviorTreeFlankingMovement : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeFlankingMovement() :
        CombatBehaviorTree(s_FlankingMovement)
    {}
};

class CombatBehaviorTreeFlee : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeFlee() :
        CombatBehaviorTree(s_Flee)
    {}
};

class CombatBehaviorTreeHide : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeHide() :
        CombatBehaviorTree(s_Hide)
    {}
};

class CombatBehaviorTreeFlight : public CombatBehaviorTree
{
public:
    CombatBehaviorTreeFlight() :
        CombatBehaviorTree(s_Flight)
    {}
};

extern CombatBehaviorTreeRanged g_combatBehaviorTreeRanged;
extern CombatBehaviorTreeCombat g_combatBehaviorTreeCombat;
extern CombatBehaviorTreeAcquireWeapon g_combatBehaviorTreeAcquireWeapon;
extern CombatBehaviorTreeActionEquipmentSelector g_combatBehaviorTreeActionEquipmentSelector;
extern CombatBehaviorTreeAction g_combatBehaviorTreeAction;
extern CombatBehaviorTreeDodgeThreat g_combatBehaviorTreeDodgeThreat;
extern CombatBehaviorTreeBlock g_combatBehaviorTreeBlock;
extern CombatBehaviorTreeCloseMovement g_combatBehaviorTreeCloseMovement;
extern CombatBehaviorTreeFindAttackLocation g_combatBehaviorTreeFindAttackLocation;
extern CombatBehaviorTreeFlankingMovement g_combatBehaviorTreeFlankingMovement;
extern CombatBehaviorTreeFlee g_combatBehaviorTreeFlee;
extern CombatBehaviorTreeHide g_combatBehaviorTreeHide;
extern CombatBehaviorTreeFlight g_combatBehaviorTreeFlight;
