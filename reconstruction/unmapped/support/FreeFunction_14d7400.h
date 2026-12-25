// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// AllocTagGuard14d7400, FixedStr14d7400, Item14d7400, Node14d7400, Pool14d7400, Member18_14d7400, Obj14d7400, g_tlsTag14d7400, prevTag, data00, type00, str04, unk00, next08, count10, unk14, items18, FreeNode_cdfc60, pool00, unk08, member18, head30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsTag14d7400;

struct AllocTagGuard14d7400
{
    // Saves the current thread memory tag and installs a temporary tag for this scope.
    explicit AllocTagGuard14d7400(std::uint32_t a_tag) :
        prevTag(g_tlsTag14d7400)
    {
        g_tlsTag14d7400 = a_tag;
    }

    // Restores the saved thread memory tag.
    ~AllocTagGuard14d7400()
    {
        g_tlsTag14d7400 = prevTag;
    }

    std::uint32_t prevTag;
};

#pragma pack(push, 4)
struct FixedStr14d7400
{
    ~FixedStr14d7400();  // callee: 0xeb1100

    const char* data00;
};
static_assert(sizeof(FixedStr14d7400) == 0x8, "FixedStr14d7400 size");

struct Item14d7400
{
    std::uint32_t   type00;
    FixedStr14d7400 str04;
};
static_assert(sizeof(Item14d7400) == 0xC, "Item14d7400 size");
static_assert(offsetof(Item14d7400, str04) == 0x4, "Item14d7400::str04");
#pragma pack(pop)

struct Node14d7400
{
    std::uint64_t unk00;
    Node14d7400*  next08;
    std::uint32_t count10;
    std::uint32_t unk14;
    Item14d7400*  items18;
};
static_assert(offsetof(Node14d7400, next08) == 0x8, "Node14d7400::next08");
static_assert(offsetof(Node14d7400, count10) == 0x10, "Node14d7400::count10");
static_assert(offsetof(Node14d7400, items18) == 0x18, "Node14d7400::items18");

struct Pool14d7400;

void FreeNode_cdfc60(Pool14d7400* a_pool, Node14d7400* a_node);  // callee: 0xcdfc60

struct Member18_14d7400
{
    ~Member18_14d7400();  // callee: 0xcddfd0

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Member18_14d7400) == 0x18, "Member18_14d7400 size");

struct Obj14d7400
{
    ~Obj14d7400();  // compared: 0x14d7400

    Pool14d7400*     pool00;
    std::uint8_t     unk08[0x10];
    Member18_14d7400 member18;
    Node14d7400*     head30;
};
static_assert(offsetof(Obj14d7400, member18) == 0x18, "Obj14d7400::member18");
static_assert(offsetof(Obj14d7400, head30) == 0x30, "Obj14d7400::head30");
