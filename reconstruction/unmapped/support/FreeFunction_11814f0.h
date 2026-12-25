// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemPool_11814f0, MemPoolVTable_11814f0, Sub_11814f0, Mgr_11814f0, Node_11814f0, NodeVTable_11814f0, Reserve50, vtbl00, field330, sub18, pool20, VFunc08, VFunc90, VFunc160, InitNode_11814f0, RegisterNode_11814f0, Function11814f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemPool_11814f0;

struct MemPoolVTable_11814f0
{
    std::uint8_t unk00[0x50];
    void* (*Reserve50)(MemPool_11814f0* a_self, std::uint32_t a_size, std::uint32_t a_align);
};

static_assert(offsetof(MemPoolVTable_11814f0, Reserve50) == 0x50, "layout");

struct MemPool_11814f0
{
    const MemPoolVTable_11814f0* vtbl00;
};

struct Sub_11814f0
{
    std::uint8_t unk00[0x330];
    std::uint8_t field330;
};

static_assert(offsetof(Sub_11814f0, field330) == 0x330, "layout");

struct Mgr_11814f0
{
    std::uint8_t unk00[0x18];
    Sub_11814f0* sub18;
    MemPool_11814f0* pool20;
};

static_assert(offsetof(Mgr_11814f0, sub18) == 0x18, "layout");
static_assert(offsetof(Mgr_11814f0, pool20) == 0x20, "layout");

struct Node_11814f0;

struct NodeVTable_11814f0
{
    std::uint8_t unk00[0x08];
    void (*VFunc08)(Node_11814f0* a_self, void* a_arg2);
    std::uint8_t unk10[0x80];
    void (*VFunc90)(Node_11814f0* a_self, void* a_arg3);
    std::uint8_t unk98[0xC8];
    void* (*VFunc160)(Node_11814f0* a_self);
};

static_assert(offsetof(NodeVTable_11814f0, VFunc08) == 0x08, "layout");
static_assert(offsetof(NodeVTable_11814f0, VFunc90) == 0x90, "layout");
static_assert(offsetof(NodeVTable_11814f0, VFunc160) == 0x160, "layout");

struct Node_11814f0
{
    const NodeVTable_11814f0* vtbl00;
};

Node_11814f0* InitNode_11814f0(void* a_mem, Mgr_11814f0* a_mgr);
void RegisterNode_11814f0(Mgr_11814f0* a_mgr, void* a_key, void* a_target, std::uint32_t a_zero4, void* a_zero5);

Node_11814f0* Function11814f0(Mgr_11814f0* a_mgr, void* a_arg2, void* a_arg3, void* a_arg4);
