// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// Code origin: adapted from the merged unit 0x131eb50 (unmapped/support/Owner131eb50_131eb50.cpp), with one argument less and with this function's own object
// SPDX-License-Identifier: CC0-1.0
// Owner131eac0, Function131eac0, Item131eac0, Object131eac0, Object131eac0::Object131eac0, unk00, unk08: GUESS(low) STANDIN; partial views, only what the code uses is declared
// a_shared, a_item, a_arg3, a_arg4, item: GUESS(low)
// Global3356368, unk: from unmapped/support/Global3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Global3356368.h"

// guess: record whose member at 08 is passed on by address.
struct Item131eac0
{
    std::uint8_t unk00[8];  // 00
    std::uint8_t unk08;     // 08
};
static_assert(offsetof(Item131eac0, unk08) == 0x08, "Item131eac0::unk08 offset");

// The object made here. Its members are not worked out; the size is that of the memory asked for.
struct Object131eac0
{
    // The constructor is not reconstructed here.
    Object131eac0(std::shared_ptr<void> a_shared, void* a_item, void* a_arg3, void* a_arg4);  // callee at 0x13aefa0

    std::uint8_t unk00[0x1B8];  // 000
};
static_assert(sizeof(Object131eac0) == 0x1B8, "Object131eac0 size");

class Owner131eac0
{
public:
    // Makes the object from the shared pointer, the address of the item's member at 08 (null when there is no item) and two more arguments.
    static Object131eac0* Function131eac0(
        const std::shared_ptr<void>& a_shared,
        Item131eac0* const& a_item,
        void* a_arg3,
        void* a_arg4);  // compared: 0x131eac0
};
