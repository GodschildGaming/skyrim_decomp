// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NodeData_ef4cb0, TreeNode_ef4cb0, TreeHost_ef4cb0, Functionef4cb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeData_ef4cb0
{
    std::uint8_t unk00[0x124];
    std::uint16_t extra124;
};

static_assert(offsetof(NodeData_ef4cb0, extra124) == 0x124, "layout");

struct TreeNode_ef4cb0
{
    std::uint8_t unk00[0x6A];
    std::int16_t firstChild6A;
    std::uint16_t baseCount6C;
    std::int16_t nextSibling6E;
    NodeData_ef4cb0* data70;
    std::uint8_t unk78[0x08];
};

static_assert(offsetof(TreeNode_ef4cb0, firstChild6A) == 0x6A, "layout");
static_assert(offsetof(TreeNode_ef4cb0, baseCount6C) == 0x6C, "layout");
static_assert(offsetof(TreeNode_ef4cb0, nextSibling6E) == 0x6E, "layout");
static_assert(offsetof(TreeNode_ef4cb0, data70) == 0x70, "layout");
static_assert(sizeof(TreeNode_ef4cb0) == 0x80, "layout");

struct TreeHost_ef4cb0
{
    std::uint8_t unk00[0x130];
    TreeNode_ef4cb0* nodes130;
};

static_assert(offsetof(TreeHost_ef4cb0, nodes130) == 0x130, "layout");

std::uint32_t Functionef4cb0(const TreeHost_ef4cb0* a_host, std::int32_t a_index);
