// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; CrashLogger PDB names and layout; community declarations; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingSolution, BSVirtualPathingNode, BSPathingNode, virtualPathingNodes, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, currentPathingNodes, bIncompletePath, bRequestGoalUnused: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger layout of the class, which its own creator builds
// BSTArray: from bscore/BSTArray_73c7e0.h, labelled there
// BSIntrusiveRefCounted, _refCount, BSTSmallArrayHeapAllocator, capacity, heap, local: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InlineBytes, kStoredInline, kNoNode, unk04, a_size: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_73c7e0.h"
#include "../../bscore/MemoryManager.h"
#include "../../bssystem/BSTDerivedCreator.h"

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::uint32_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    static constexpr std::uint32_t kStoredInline = 0x80000000;

    // Starts with no heap block and the elements stored inline.
    BSTSmallArrayHeapAllocator() : capacity(kStoredInline) {}

    std::uint32_t capacity;  // 00; the top bit is set while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

// The reference count a shared object starts with at zero.
struct BSIntrusiveRefCounted
{
    std::uint32_t _refCount{ 0 };  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

struct BSPathingNode;
struct BSVirtualPathingNode;

// The path a request found.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    static constexpr std::int32_t kNoNode = -1;

    // Starts without nodes.
    BSPathingSolution() :
        firstLoadedVirtualNodeIndex(kNoNode),
        lastLoadedVirtualNodeIndex(kNoNode),
        bIncompletePath(false),
        bRequestGoalUnused(false)
    {
    }

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSTArray<BSVirtualPathingNode, BSTSmallArrayHeapAllocator<0x70>> virtualPathingNodes;          // 08
    std::int32_t                                                     firstLoadedVirtualNodeIndex;  // 88
    std::int32_t                                                     lastLoadedVirtualNodeIndex;   // 8C
    BSTArray<BSPathingNode>                                          currentPathingNodes;          // 90
    bool                                                             bIncompletePath;              // A8
    bool                                                             bRequestGoalUnused;           // A9
};
static_assert(offsetof(BSPathingSolution, virtualPathingNodes) == 0x8, "BSPathingSolution::virtualPathingNodes offset");
static_assert(offsetof(BSPathingSolution, firstLoadedVirtualNodeIndex) == 0x88, "BSPathingSolution::firstLoadedVirtualNodeIndex offset");
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(offsetof(BSPathingSolution, bIncompletePath) == 0xA8, "BSPathingSolution::bIncompletePath offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "the allocation size the creator requests");
