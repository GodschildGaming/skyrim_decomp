// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SaveLoadState_407bc0, flags340, Entry_407bc0, ListNode_407bc0, next00, prev08, data10, NodePool_407bc0, ReleaseNode, Record_407bc0, next10, key20, sub28, state30, pool38, head40, tail48, count50, Container_407bc0, head30, g_saveLoadState_407bc0, NotifyKey_407bc0, TestBit_407bc0, Function407bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveLoadState_407bc0 {
    std::uint8_t unk00[0x340];
    std::uint32_t flags340;
};
static_assert(offsetof(SaveLoadState_407bc0, flags340) == 0x340, "SaveLoadState_407bc0::flags340 offset");

struct Entry_407bc0 {
    std::uint64_t unk00;
};
static_assert(sizeof(Entry_407bc0) == 0x8, "Entry_407bc0 size");

struct ListNode_407bc0 {
    ListNode_407bc0* next00;
    ListNode_407bc0* prev08;
    Entry_407bc0* data10;
};
static_assert(offsetof(ListNode_407bc0, prev08) == 0x8, "ListNode_407bc0::prev08 offset");
static_assert(offsetof(ListNode_407bc0, data10) == 0x10, "ListNode_407bc0::data10 offset");

struct NodePool_407bc0 {
    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void ReleaseNode(ListNode_407bc0* node);
};

struct Record_407bc0 {
    std::uint8_t unk00[0x10];
    Record_407bc0* next10;
    std::uint8_t unk18[0x8];
    std::uint32_t key20;
    std::uint32_t unk24;
    std::uint64_t sub28;
    std::uint32_t state30;
    std::uint32_t unk34;
    NodePool_407bc0 pool38;
    ListNode_407bc0* head40;
    ListNode_407bc0* tail48;
    std::uint32_t count50;
};
static_assert(offsetof(Record_407bc0, next10) == 0x10, "Record_407bc0::next10 offset");
static_assert(offsetof(Record_407bc0, key20) == 0x20, "Record_407bc0::key20 offset");
static_assert(offsetof(Record_407bc0, sub28) == 0x28, "Record_407bc0::sub28 offset");
static_assert(offsetof(Record_407bc0, state30) == 0x30, "Record_407bc0::state30 offset");
static_assert(offsetof(Record_407bc0, pool38) == 0x38, "Record_407bc0::pool38 offset");
static_assert(offsetof(Record_407bc0, head40) == 0x40, "Record_407bc0::head40 offset");
static_assert(offsetof(Record_407bc0, tail48) == 0x48, "Record_407bc0::tail48 offset");
static_assert(offsetof(Record_407bc0, count50) == 0x50, "Record_407bc0::count50 offset");

struct Container_407bc0 {
    std::uint8_t unk00[0x30];
    Record_407bc0* head30;
};
static_assert(offsetof(Container_407bc0, head30) == 0x30, "Container_407bc0::head30 offset");

extern SaveLoadState_407bc0* g_saveLoadState_407bc0;

void NotifyKey_407bc0(void* sub, const std::uint32_t* key);

void Function407bc0(Container_407bc0* container, const std::uint32_t* keyPtr);
