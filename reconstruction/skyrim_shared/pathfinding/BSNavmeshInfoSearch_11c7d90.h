// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the merged header of 0x4eea10, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshInfoSearch_11c7d90, BSPrecomputedNavmeshInfoSearch_11c7d90: EXE_RTTI STANDIN; the classes without the suffix, because the merged ones lack the base and the members the constructors start
// AStarSearch_11c7d90: EXE_RTTI STANDIN; the image's AStarSearch over navmesh infos, under a name of its own because other units declare that template differently
// SearchOpenList, SearchScratch, SearchSmallArrayBase: declared and labelled in the included header
// InfoSearchOpenList, InfoSearchNodePool, InfoSearchSmallArray, g_searchSentinel20d3dd8, openList, nodePool, scratch, visited, nodeCount, openCount, closedCount, sentinel, nodes, capacityAndLocal, local, count and every unk member: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/NavMeshSearchLOS_4eea10.h"

extern std::uint64_t g_searchSentinel20d3dd8;  // data at 0x20d3dd8

// The open list of the navmesh info search; it differs from the shared one by its destructor.
struct InfoSearchOpenList : public SearchOpenList
{
    ~InfoSearchOpenList();  // callee at 0x11c9240
};

// The node pool of the navmesh info search; it starts empty.
struct InfoSearchNodePool
{
    InfoSearchNodePool() :
        nodeCount(0),
        openCount(0),
        closedCount(0),
        sentinel(&g_searchSentinel20d3dd8),
        nodes(nullptr)
    {
    }
    ~InfoSearchNodePool();  // callee at 0x11c9300

    std::uint8_t   unk00[0x0C];  // 00
    std::uint32_t  nodeCount;    // 0C
    std::uint32_t  openCount;    // 10
    std::uint32_t  closedCount;  // 14
    std::uint64_t* sentinel;     // 18
    std::uint64_t  unk20;        // 20
    void*          nodes;        // 28
};
static_assert(sizeof(InfoSearchNodePool) == 0x30, "InfoSearchNodePool size");

// A small array with room for 22 pointers of its own; it starts empty.
struct InfoSearchSmallArray
{
    InfoSearchSmallArray() : capacityAndLocal(0x80000000u) {}

    std::uint32_t        capacityAndLocal;  // 00
    std::uint32_t        unk04;             // 04
    void*                local[22];         // 08
    SearchSmallArrayBase count;             // B8
};
static_assert(sizeof(InfoSearchSmallArray) == 0xC0, "InfoSearchSmallArray size");

// The search over navmesh infos and the doors between them.
class AStarSearch_11c7d90
{
public:
    AStarSearch_11c7d90() :
        unk70(-1.0f),
        unk118(0),
        unk120(0),
        unk128(0),
        unk1F0(false)
    {
    }
    virtual ~AStarSearch_11c7d90();  // 00

    InfoSearchOpenList   openList;  // 008
    InfoSearchNodePool   nodePool;  // 040
    float                unk70;     // 070
    std::uint32_t        unk74;     // 074
    SearchScratch        scratch;   // 078
    std::uint64_t        unk118;    // 118
    std::uint64_t        unk120;    // 120
    std::uint64_t        unk128;    // 128
    InfoSearchSmallArray visited;   // 130
    bool                 unk1F0;    // 1F0
};
static_assert(offsetof(AStarSearch_11c7d90, scratch) == 0x078, "scratch offset");
static_assert(offsetof(AStarSearch_11c7d90, visited) == 0x130, "visited offset");
static_assert(sizeof(AStarSearch_11c7d90) == 0x1F8, "AStarSearch_11c7d90 size");

class BSNavmeshInfoSearch_11c7d90 : public AStarSearch_11c7d90
{
public:
    BSNavmeshInfoSearch_11c7d90();
    ~BSNavmeshInfoSearch_11c7d90() override;

    std::uint64_t unk1F8;  // 1F8
    std::uint32_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint32_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint32_t unk230;  // 230
    std::uint16_t unk234;  // 234
};
static_assert(offsetof(BSNavmeshInfoSearch_11c7d90, unk1F8) == 0x1F8, "unk1F8 offset");
static_assert(offsetof(BSNavmeshInfoSearch_11c7d90, unk234) == 0x234, "unk234 offset");
static_assert(sizeof(BSNavmeshInfoSearch_11c7d90) == 0x238, "BSNavmeshInfoSearch_11c7d90 size");

class BSPrecomputedNavmeshInfoSearch_11c7d90 : public BSNavmeshInfoSearch_11c7d90
{
public:
    BSPrecomputedNavmeshInfoSearch_11c7d90();
    ~BSPrecomputedNavmeshInfoSearch_11c7d90() override;
};
