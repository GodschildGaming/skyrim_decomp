// Source exposure: mixed (community declarations; 2013 map names; the pinned image listing).
// Code origin: adapted; the locked body follows the merged unit skyrim_shared/actors/PlayerCharacter_75b3f0, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, blockingBranches, topLevelBranches, BGSStoryTeller: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this function uses are declared
// MenuTopicManager::Function5f0fa0, MenuTopicManager::unk00, BranchArray5f0fa0, BranchArray5f0fa0::Clear, size, unk14, BGSStoryTeller::Function53bfc0, g_lock3211af0, a_branchKind, kFirstBranchKind, kSecondBranchKind: GUESS(low)
// g_storyTeller21a36e8: GUESS(low); existing tree spelling (bsscript/GameFunctions_364360.h)
// BSSpinLock, BSSpinLockGuard, BSTArrayHeapAllocator, _data, Deallocate: from skyrim_shared/actors/PlayerCharacter_75b510.h and the header it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/PlayerCharacter_75b510.h"

class BGSStoryTeller
{
public:
    void Function53bfc0(std::uint32_t a_branchKind, void*);  // callee at 0x53bfc0
};

// A branch list; the shared array header keeps its count private, so the list is declared here over the shared allocator.
struct BranchArray5f0fa0 : public BSTArrayHeapAllocator
{
    // Frees the storage and resets the count.
    void Clear()
    {
        if (_data) {
            Deallocate();
            size = 0;
        }
    }

    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BranchArray5f0fa0) == 0x18, "BranchArray5f0fa0 size");

extern BGSStoryTeller* g_storyTeller21a36e8;
extern BSSpinLock      g_lock3211af0;

class MenuTopicManager
{
public:
    void Function5f0fa0();  // compared: 0x5f0fa0

    std::uint8_t      unk00[0x80];       // 00
    BranchArray5f0fa0 blockingBranches;  // 80
    BranchArray5f0fa0 topLevelBranches;  // 98
};
static_assert(offsetof(MenuTopicManager, blockingBranches) == 0x80, "blockingBranches offset");
static_assert(offsetof(MenuTopicManager, topLevelBranches) == 0x98, "topLevelBranches offset");
