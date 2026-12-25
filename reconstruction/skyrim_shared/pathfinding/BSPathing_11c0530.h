// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_3_f4_mbstarray.cpp:9
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14249e3b0.cpp:1
// BSPathing, BuildNavmeshInfoPathUsingPrecomputedPaths, BSPathingLockData, BSNavmeshInfo, BSScrapNavmeshInfoPath, BSPrecomputedNavmeshInfoSearch, Pathfind, DOOR_LOCK_DISPOSITION, FindCell, BSPrecomputedNavmeshInfoPathMap, GetPrecomputedPath, BSPrecomputedNavmeshInfoPathUtils, ReversePath, MergePaths: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, BSTSmartPointer: declared in bscore/BSTArray.h and bscore/BSTSmartPointer.h
// DoorPointer: declared in PathingScrapArray.h
// NiPoint3, BSPathingCell: only named here; declared in BSPathingNode.h
// ScrapNavmeshInfoArray, ScrapDoorArray, CopyTo, Items, Last, Empty, navmeshInfos, doors, unk000, g_precomputedPathMap33508f8, g_pathing31eccb8: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "PathingScrapArray.h"

class BSNavmeshInfo;
class BSPathingCell;
class BSPathingLockData;
class NiPoint3;

// The mesh entries that a path crosses, in order.
class ScrapNavmeshInfoArray : public BSScrapArray<const BSNavmeshInfo*>
{
public:
    bool CopyTo(ScrapNavmeshInfoArray& a_other) const;  // callee at 0x11c3ee0

    const BSNavmeshInfo* const* Items() const { return static_cast<const BSNavmeshInfo* const*>(data); }
    const BSNavmeshInfo* Last() const { return Items()[size - 1]; }

    // Drops the entries and keeps the memory.
    void Empty()
    {
        if (data) {
            size = 0;
        }
    }
};

// The doors between those meshes.
class ScrapDoorArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapDoorArray();  // callee at 0x4c3790

    bool CopyTo(ScrapDoorArray& a_other) const;  // callee at 0x11c40a0

    // Releases the doors and keeps the memory.
    void Empty()
    {
        DoorPointer* items = static_cast<DoorPointer*>(data);
        if (items) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                items[i].~DoorPointer();
            }
            size = 0;
        }
    }
};

// A path from mesh to mesh, built in scratch memory.
class BSScrapNavmeshInfoPath
{
public:
    BSScrapNavmeshInfoPath();  // callee at 0x11b8d60

    ScrapNavmeshInfoArray navmeshInfos;  // 00
    ScrapDoorArray doors;                // 20
};
static_assert(sizeof(BSScrapNavmeshInfoPath) == 0x40, "BSScrapNavmeshInfoPath size");

// The path search between actors and goals.
class BSPathing
{
public:
    // How a search treats locked doors.
    enum DOOR_LOCK_DISPOSITION : std::int32_t;

    virtual ~BSPathing();                                                                                                                  // 00
    virtual bool FindCell(const NiPoint3& a_point, const BSTSmartPointer<BSPathingCell>& a_near, BSTSmartPointer<BSPathingCell>& a_cell);  // 01

    bool BuildNavmeshInfoPathUsingPrecomputedPaths(BSPathingLockData* a_lockData, const NiPoint3& a_start, const BSNavmeshInfo* a_startMesh, const NiPoint3& a_goal, const BSNavmeshInfo* a_goalMesh, BSScrapNavmeshInfoPath& a_path, DOOR_LOCK_DISPOSITION a_doorLocks);
};

extern BSPathing* g_pathing31eccb8;  // data at 0x31eccb8

// Searches from mesh to mesh until it meets one that has precomputed paths.
class BSPrecomputedNavmeshInfoSearch
{
public:
    BSPrecomputedNavmeshInfoSearch();   // callee at 0x11c8a20
    ~BSPrecomputedNavmeshInfoSearch();  // callee at 0x11c8b30

    bool Pathfind(BSPathingLockData* a_lockData, const NiPoint3& a_start, const BSNavmeshInfo* a_startMesh, const NiPoint3& a_goal, const BSNavmeshInfo* a_goalMesh, BSScrapNavmeshInfoPath& a_path, BSPathing::DOOR_LOCK_DISPOSITION a_doorLocks, bool a_reverse);  // callee at 0x11c8700

private:
    std::uint64_t unk000[0x240 / 8];
};
static_assert(sizeof(BSPrecomputedNavmeshInfoSearch) == 0x240, "BSPrecomputedNavmeshInfoSearch size");

// The precomputed paths between meshes.
class BSPrecomputedNavmeshInfoPathMap
{
public:
    // Returns nothing when there is no path between the two.
    const BSTArray<const BSNavmeshInfo*>* GetPrecomputedPath(const BSNavmeshInfo* a_start, const BSNavmeshInfo* a_goal) const;  // callee at 0x11f0b00
};

extern BSPrecomputedNavmeshInfoPathMap* g_precomputedPathMap33508f8;  // data at 0x33508f8

namespace BSPrecomputedNavmeshInfoPathUtils
{
    bool ReversePath(const BSScrapNavmeshInfoPath& a_source, BSScrapNavmeshInfoPath& a_result);                                         // callee at 0x11f1030
    bool MergePaths(const BSScrapNavmeshInfoPath& a_start, const BSScrapNavmeshInfoPath& a_goal, BSScrapNavmeshInfoPath& a_result);  // callee at 0x11f12b0
    bool MergePaths(const BSScrapNavmeshInfoPath& a_start, const BSTArray<const BSNavmeshInfo*>& a_middle, const BSScrapNavmeshInfoPath& a_goal, BSScrapNavmeshInfoPath& a_result);  // callee at 0x11f1580
}
