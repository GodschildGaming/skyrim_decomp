// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSStoryManagerBranchNode: EXE_RTTI; the product named by the factory's type descriptor
// BGSStoryManagerNodeBase, BGSStoryManagerTreeForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bases as in the run-time type information
// BGSStoryManagerNodeBase::Flags, nodeFlags, questFags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lastVisitorID, parent, previousSibling, maxQuests, BGSStoryManagerNodeBase::flags, conditions, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerNodeBase::InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0x5360f0
// BGSStoryManagerTreeForm::BGSStoryManagerTreeForm, BGSStoryManagerNodeBase::BGSStoryManagerNodeBase, BGSStoryManagerBranchNode::BGSStoryManagerBranchNode: GUESS(low); inlined here, no separate copies are known
// BGSStoryManagerTreeForm::unk24: GUESS(low); the community header treats it as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSStoryManagerBranchNode;

class BGSStoryManagerTreeForm : public TESForm
{
public:
    // Starts as not yet visited.
    BGSStoryManagerTreeForm() :
        lastVisitorID(0)
    {
    }
    ~BGSStoryManagerTreeForm() override;

    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm
{
public:
    struct Flags
    {
        std::uint16_t nodeFlags;  // 0
        std::uint16_t questFags;  // 2
    };

    // Resets the form data and the node's own members.
    BGSStoryManagerNodeBase()
    {
        InitializeData();
    }
    ~BGSStoryManagerNodeBase() override;
    void InitializeData() override;  // 04, callee at 0x5360f0

    BGSStoryManagerBranchNode* parent;         // 28
    BGSStoryManagerNodeBase* previousSibling;  // 30
    std::uint32_t maxQuests;                   // 38
    Flags flags;                               // 3C
    TESCondition conditions;                   // 40
};
static_assert(offsetof(BGSStoryManagerNodeBase, parent) == 0x28, "BGSStoryManagerNodeBase::parent offset");
static_assert(offsetof(BGSStoryManagerNodeBase, maxQuests) == 0x38, "BGSStoryManagerNodeBase::maxQuests offset");
static_assert(offsetof(BGSStoryManagerNodeBase, conditions) == 0x40, "BGSStoryManagerNodeBase::conditions offset");
static_assert(sizeof(BGSStoryManagerNodeBase) == 0x48, "BGSStoryManagerNodeBase size");

class BGSStoryManagerBranchNode : public BGSStoryManagerNodeBase
{
public:
    // Starts with an empty child list; records the form type.
    BGSStoryManagerBranchNode()
    {
        formType = FormType::StoryManagerBranchNode;
    }
    ~BGSStoryManagerBranchNode() override;

    BSTArray<BGSStoryManagerNodeBase*> children;  // 48
};
static_assert(offsetof(BGSStoryManagerBranchNode, children) == 0x48, "BGSStoryManagerBranchNode::children offset");
static_assert(sizeof(BGSStoryManagerBranchNode) == 0x60, "the allocation size the creator requests");
