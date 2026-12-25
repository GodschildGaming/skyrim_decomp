// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3e7460, Owner_3e7460, Item_3e7460: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_3e7460
{
    virtual void VFunc00();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void VFunc20();
    virtual void VFunc28(void* a_arg);

    std::uint8_t unk08[0x20];
};
static_assert(sizeof(Item_3e7460) == 0x28, "Item_3e7460 size");

struct Owner_3e7460
{
    std::uint8_t unk00[0x198];
    Item_3e7460 items198[2];
};
static_assert(offsetof(Owner_3e7460, items198) == 0x198, "Owner_3e7460::items198 offset");

void Function3e7460(Owner_3e7460* a_owner, std::int32_t a_index, void* a_arg);  // compared: 0x3e7460
