// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through the shared headers, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged twin 0x8bd190 (unmapped/support/CombatBehaviorTreeExitWater_8bd190); merged node, array and heap types replace the structures the twin declares for itself.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeReturnToCombatArea, CombatBehaviorTreeNodeObject, CombatBehaviorReturnToCombatArea: EXE_RTTI
// CombatBehaviorTree_8bcf40, CreateTree, TreeBuilder, TreeBuilder::GetNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a view of CombatBehaviorTree
// BuildTree, nodes, a_name, a_node, a_root, g_returnToCombatAreaName: GUESS(low)
// CombatBehaviorTreeNode: from CombatBehaviorTreeNode_8752f0.h, labelled there
// BSTArray: from bscore/BSTArray.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include "../../../bscore/BSTArray.h"
#include "../../../bscore/MemoryManager.h"
#include "CombatBehaviorTreeNode_8752f0.h"

class CombatBehaviorReturnToCombatArea;

extern const char g_returnToCombatAreaName[];  // 0x1963950, the name of the node

// The merged CombatBehaviorTreeNodeObject_55f3e0.h needs the whole behavior class, which is not known here.
// This view leaves out CombatBehaviorTreeNodeObjectBase, the class between the two.
template <class T>
class CombatBehaviorTreeNodeObject : public CombatBehaviorTreeNode
{
public:
    ~CombatBehaviorTreeNodeObject() override;

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(CombatBehaviorTreeNodeObject<CombatBehaviorReturnToCombatArea>) == 0x28, "CombatBehaviorTreeNodeObject size");

// The merged CombatBehaviorTree_874360.h has only static functions: no table, no CreateTree and no TreeBuilder.
class CombatBehaviorTree_8bcf40
{
public:
    // Collects the nodes of a tree. The merged TreeBuilder_873e50.h has an array without a destructor.
    class TreeBuilder
    {
    public:
        TreeBuilder(const char* a_name, CombatBehaviorTreeNode* a_node);  // callee at 0x874040, declared only
        CombatBehaviorTreeNode* GetNode();                                // callee at 0x873f10, declared only

        BSTArray<CombatBehaviorTreeNode*> nodes;  // 00
    };
    static_assert(sizeof(TreeBuilder) == 0x18, "TreeBuilder size");

    virtual void BuildTree() = 0;  // 00

    void CreateTree(CombatBehaviorTreeNode* a_root);  // callee at 0x8741b0, declared only
};

class CombatBehaviorTreeReturnToCombatArea : public CombatBehaviorTree_8bcf40
{
public:
    void BuildTree() override;  // 00, compared: 0x8bcf40
};
