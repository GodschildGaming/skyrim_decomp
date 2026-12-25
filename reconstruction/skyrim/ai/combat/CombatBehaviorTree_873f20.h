// Source exposure: mixed (CrashLogger PDB names and layout; community declarations through the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTree: EXE_RTTI
// name, root, CombatBehaviorTreeNode, CombatBehaviorTreeManager::RegisterBehaviorTree: CRASHLOGGER_PDB(59818@2026.10.24)
// capacity, free, good, sentinel, entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatBehaviorTree_873f20, CombatBehaviorTreeManager_873f20, TreeTable_873f20, GetSingleton, g_scatterSentinel, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

struct CombatBehaviorTreeNode;
class CombatBehaviorTree_873f20;

extern std::uint8_t g_scatterSentinel;  // data at 0x20b3f78

// The table of the registered trees; the merged CombatBehaviorTreeManager header declares no constructor for it.
class TreeTable_873f20
{
public:
    TreeTable_873f20() : capacity(0), free(0), good(0), sentinel(&g_scatterSentinel), entries(nullptr) {}
    ~TreeTable_873f20();

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t free;       // 10
    std::uint32_t good;       // 14
    void*         sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};

class CombatBehaviorTreeManager_873f20
{
public:
    // The one manager, built at the first call.
    static CombatBehaviorTreeManager_873f20& GetSingleton()
    {
        static CombatBehaviorTreeManager_873f20 singleton;
        return singleton;
    }

    void RegisterBehaviorTree(CombatBehaviorTree_873f20* a_tree);  // callee at 0x874540

    TreeTable_873f20 trees;  // 00
};
static_assert(sizeof(CombatBehaviorTreeManager_873f20) == 0x30, "CombatBehaviorTreeManager size");

// The merged CombatBehaviorTree headers do not declare this constructor.
class CombatBehaviorTree_873f20
{
public:
    explicit CombatBehaviorTree_873f20(const char* a_name);  // compared: 0x873f20
    virtual ~CombatBehaviorTree_873f20();

    BSFixedString           name;  // 08
    CombatBehaviorTreeNode* root;  // 10
};
static_assert(sizeof(CombatBehaviorTree_873f20) == 0x18, "CombatBehaviorTree size");
