// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function417b30, Item_417b30, Node_417b30, Owner_417b30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_417b30 {
    std::uint8_t unk00[0x10];
    const void* owner10;
    std::uint8_t unk18[0x04];
    std::uint32_t id1c;
};
static_assert(offsetof(Item_417b30, owner10) == 0x10, "Item_417b30::owner10 offset");
static_assert(offsetof(Item_417b30, id1c) == 0x1c, "Item_417b30::id1c offset");

struct Node_417b30 {
    Item_417b30* item00;
    Node_417b30* next08;
};
static_assert(offsetof(Node_417b30, next08) == 0x08, "Node_417b30::next08 offset");

struct Owner_417b30 {
    std::uint8_t unk00[0x1c0];
    Node_417b30* head1c0;
};
static_assert(offsetof(Owner_417b30, head1c0) == 0x1c0, "Owner_417b30::head1c0 offset");

bool Function417b30(const Owner_417b30* a_owner, std::uint32_t a_id, const void* a_key);
