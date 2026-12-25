// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4044e0, MaterialRec_4044e0, MaterialHolder_4044e0, TreeNode_4044e0, WorldObj_4044e0, QueryContext_4044e0, GetLandMaterial_4044e0, GetDefaultMaterial_4044e0, gWorld_4044e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MaterialRec_4044e0
{
    std::uint8_t unk00[0x20];
    std::uint32_t materialId20;
};
static_assert(offsetof(MaterialRec_4044e0, materialId20) == 0x20, "MaterialRec_4044e0::materialId20 offset");

struct MaterialHolder_4044e0
{
    std::uint8_t unk00[0x10];
    MaterialRec_4044e0* rec10;
};
static_assert(offsetof(MaterialHolder_4044e0, rec10) == 0x10, "MaterialHolder_4044e0::rec10 offset");

struct TreeNode_4044e0
{
    MaterialHolder_4044e0* holder00;
    std::uint8_t unk08[0x10];
    TreeNode_4044e0* parent18;
    std::uint8_t unk20[0x0C];
    std::uint32_t flags2C;
};
static_assert(offsetof(TreeNode_4044e0, parent18) == 0x18, "TreeNode_4044e0::parent18 offset");
static_assert(offsetof(TreeNode_4044e0, flags2C) == 0x2C, "TreeNode_4044e0::flags2C offset");

struct WorldObj_4044e0
{
    std::uint8_t unk00[0x01];
};

extern WorldObj_4044e0* gWorld_4044e0;

std::uint32_t GetLandMaterial_4044e0(WorldObj_4044e0* world, void* pos);
std::uint32_t GetDefaultMaterial_4044e0(TreeNode_4044e0* node, void* pos);

struct QueryContext_4044e0
{
    std::uint8_t unk00[0x20];
    TreeNode_4044e0 node20;
};
static_assert(offsetof(QueryContext_4044e0, node20) == 0x20, "QueryContext_4044e0::node20 offset");

std::uint32_t Function4044e0(QueryContext_4044e0* ctx, void* pos);  // compared: 0x4044e0
