// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5056e0, Context5056e0, Owner5056e0, Item5056e0, Slot6: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item5056e0 {
    virtual void* Slot0();
    virtual void* Slot1();
    virtual void* Slot2();
    virtual void* Slot3();
    virtual void* Slot4();
    virtual void* Slot5();
    virtual void* Slot6();
};

struct Owner5056e0 {
    std::uint8_t unk00[0x118];
    Item5056e0** items118;
    std::uint8_t unk120[0x4];
    std::uint16_t count124;
};
static_assert(offsetof(Owner5056e0, items118) == 0x118, "");
static_assert(offsetof(Owner5056e0, count124) == 0x124, "");

struct Context5056e0 {
    std::uint8_t unk00[0x8];
    Owner5056e0* owner08;
};
static_assert(offsetof(Context5056e0, owner08) == 0x8, "");

void* Function5056e0(Context5056e0* a_ctx, const std::uint32_t* a_indexPtr);  // compared: 0x5056e0
