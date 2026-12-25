// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1216660, Visitor_1216660, Item_1216660, TaggedPtr_1216660, SmallTable_1216660, List_1216660, Callback_1216660, VFunc0_1216660, VFunc1_1216660, VFunc2_1216660, VFunc3_1216660, VFunc4_1216660, VFunc5_1216660, VFunc6_1216660, VFunc7_1216660, VFunc8_1216660, VFunc9_1216660, VFunc10_1216660, VFunc11_1216660, VFunc12_1216660, VFunc13_1216660, VFunc14_1216660, VFunc15_1216660, VFunc16_1216660, ptr, bits, capacity10, storage18, heapPtr, inlineBuf, items08, count18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Visitor_1216660 {
    virtual void VFunc0_1216660();
    virtual void VFunc1_1216660();
    virtual void VFunc2_1216660();
    virtual void* VFunc3_1216660(void* a_key);
};

struct Item_1216660 {
    virtual void VFunc0_1216660();
    virtual void* VFunc1_1216660();
    virtual void VFunc2_1216660();
    virtual void VFunc3_1216660();
    virtual void VFunc4_1216660();
    virtual void VFunc5_1216660();
    virtual void VFunc6_1216660();
    virtual void VFunc7_1216660();
    virtual void VFunc8_1216660();
    virtual void VFunc9_1216660();
    virtual void VFunc10_1216660();
    virtual void VFunc11_1216660();
    virtual void VFunc12_1216660();
    virtual void VFunc13_1216660();
    virtual void VFunc14_1216660();
    virtual void VFunc15_1216660();
    virtual void VFunc16_1216660(Visitor_1216660** a_ctx);
};

union TaggedPtr_1216660 {
    Item_1216660* ptr;
    std::uintptr_t bits;
};

static_assert(sizeof(TaggedPtr_1216660) == 0x8, "");

struct SmallTable_1216660 {
    std::uint8_t unk00[0x10];
    std::int32_t capacity10;
    union {
        TaggedPtr_1216660* heapPtr;
        TaggedPtr_1216660 inlineBuf[1];
    } storage18;
};

static_assert(offsetof(SmallTable_1216660, capacity10) == 0x10, "");
static_assert(offsetof(SmallTable_1216660, storage18) == 0x18, "");

struct List_1216660 {
    std::uint8_t unk00[0x8];
    void** items08;
    std::uint8_t unk10[0x8];
    std::uint32_t count18;
};

static_assert(offsetof(List_1216660, items08) == 0x08, "");
static_assert(offsetof(List_1216660, count18) == 0x18, "");

using Callback_1216660 = std::uint32_t (*)(void** a_elem);

bool Function1216660(const SmallTable_1216660* a_table, Callback_1216660 a_fn, Visitor_1216660** a_ctx, const List_1216660* a_list);
