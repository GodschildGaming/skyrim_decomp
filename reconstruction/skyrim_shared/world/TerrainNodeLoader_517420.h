// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TerrainNodeLoader_517420, LoadNode, TerrainNode517420, StartLoad517aa0, flags, unk00, kLoadPending, kUsualParts, kExtraPart: GUESS(low) STANDIN
// g_subsystemA31fd0e8, g_subsystemB31eeb80, g_subsystemC31f4e38, Slot02: from the included header, labelled there
// a_node, a_first, a_second, a_extra, a_parts: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSTerrainManager_516ef0.h"

struct TerrainNode517420
{
    std::uint8_t  unk00[0x40];  // 00
    std::uint32_t flags;        // 40
};
static_assert(offsetof(TerrainNode517420, flags) == 0x40, "flags offset");

// Bit of TerrainNode517420::flags that is taken away once the node was handled.
constexpr std::uint32_t kLoadPending = 0x1000;

// Bits of a_parts: the three parts every node has, and the one that is only loaded on request.
constexpr std::uint32_t kUsualParts = 0x7;
constexpr std::uint32_t kExtraPart = 0x20;

// Starts loading the parts of a node that a_parts names.
void StartLoad517aa0(TerrainNode517420* a_node, void* a_first, void* a_second, std::uint32_t a_parts);  // callee at 0x517aa0

class TerrainNodeLoader_517420
{
public:
    void LoadNode(TerrainNode517420* a_node, void* a_first, void* a_second, bool a_extra);
};
