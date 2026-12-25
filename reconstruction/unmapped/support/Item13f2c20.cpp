// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from Item13f9470 in Item13f9120.h, unmapped/support of the open pull request 4096 at 7d97c9fb04 (same contributor, CC0-1.0); layout, sizes and values are checked against the pinned image listing; the texts and their constructor come from the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0).
// SPDX-License-Identifier: CC0-1.0
// 0x13f2c20 Item13f2c20::CreateAt
// Adapted bodies: InlineValues13f2c20::InlineValues13f2c20 in the header, from that pull request
#include "Item13f2c20.h"

#include <new>

// Clears the memory given, makes an empty item in it and returns the item.
Item13f2c20* Item13f2c20::CreateAt(void* a_memory)
{
    return new (a_memory) Item13f2c20();
}
