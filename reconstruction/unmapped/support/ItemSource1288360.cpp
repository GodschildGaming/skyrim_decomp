// Source exposure: mixed (the pinned image listing; sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1288360 ItemSource1288360::Copy
// CI hash: 0x1288360 ?Copy@ItemSource1288360@@QEAAXPEAUItem1288360@@AEBU2@@Z
// Adapted bodies: none
#include "ItemSource1288360.h"

// Builds a copy of the item in the given place, as the construct function of an allocator does; that it is one is a guess.
void ItemSource1288360::Copy(Item1288360* a_place, const Item1288360& a_item)
{
    new (a_place) Item1288360(a_item);
}
