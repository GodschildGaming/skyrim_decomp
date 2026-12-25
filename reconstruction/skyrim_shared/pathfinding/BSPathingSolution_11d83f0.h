// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPathingSolution, BSPathingNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the layout, 0xB0 and 0x48 bytes
// currentPathingNodes, actionAtNode, BSPathingNode::location: CRASHLOGGER_PDB(59818@2026.10.24)
// Function11d83f0, a_index, from, to, deltaX, deltaY, deltaZ, unk00, unk38, unkA8: GUESS(low)
// BSPathingNodeArray, data, capacity, size: GUESS(low) STANDIN; the engine's array at 0x90
// BSPathingLocation, NiPoint3: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingLocation_11b68b0.h"

// One node of a path.
struct BSPathingNode
{
    BSPathingLocation location;      // 00
    void*             actionAtNode;  // 30
    float             unk38[4];      // 38, the tangent and four more bytes
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

struct BSPathingNodeArray
{
    // The array's own index type is 32 bits wide.
    const BSPathingNode& operator[](std::uint32_t a_index) const { return data[a_index]; }

    BSPathingNode* data;      // 00
    std::uint32_t  capacity;  // 08
    alignas(8) std::uint32_t size;  // 10
};

class BSPathingSolution
{
public:
    float Function11d83f0(std::int32_t a_index) const;  // compared: 0x11d83f0

    std::uint64_t      unk00[0x90 / 8];      // 00
    BSPathingNodeArray currentPathingNodes;  // 90
    std::uint64_t      unkA8;                // A8
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");
