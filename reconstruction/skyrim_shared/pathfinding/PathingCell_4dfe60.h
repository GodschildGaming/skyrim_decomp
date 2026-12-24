// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingCell, BSPathingCell: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views that declare only the destructor slot
// BSIntrusiveRefCounted, _refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingCellInfo, worldSpaceID, cellID, pathingCellInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// a_size: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

// The reference count of a shared object.
struct BSIntrusiveRefCounted
{
    // Starts without holders.
    BSIntrusiveRefCounted() : _refCount(0) {}

    std::uint32_t _refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// The cell a pathing location belongs to.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    // Starts without holders.
    BSPathingCell() {}
    virtual ~BSPathingCell();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(BSPathingCell, _refCount) == 0x08, "BSPathingCell::_refCount offset");
static_assert(offsetof(BSPathingCell, unk0C) == 0x0C, "BSPathingCell::unk0C offset");
static_assert(sizeof(BSPathingCell) == 0x10, "BSPathingCell size");

// The form ids that name a cell.
struct PathingCellInfo
{
    // Starts without a world space or a cell.
    PathingCellInfo() : worldSpaceID(0), cellID(0) {}

    std::uint32_t worldSpaceID;  // 00
    std::uint32_t cellID;        // 04
};
static_assert(offsetof(PathingCellInfo, cellID) == 0x04, "PathingCellInfo::cellID offset");
static_assert(sizeof(PathingCellInfo) == 0x8, "PathingCellInfo size");

class PathingCell : public BSPathingCell
{
public:
    PathingCellInfo pathingCellInfo;  // 10
};
static_assert(offsetof(PathingCell, pathingCellInfo) == 0x10, "PathingCell::pathingCellInfo offset");
static_assert(sizeof(PathingCell) == 0x18, "the allocation size the creator requests");
