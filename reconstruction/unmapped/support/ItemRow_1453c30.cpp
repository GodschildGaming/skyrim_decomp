// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included ItemRow_137e1f0.h, Obj1473040.h and FixedVector1281c90.h).
// Code origin: written from the pinned image listing; the row and its member function are those of the merged ItemRow_137e1f0.h, the allocator is that of FixedVector1281c90.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1453c30 ItemRow<Item1453c30>::DestroyItems
// CI hash: 0x1453c30 ?DestroyItems@?$ItemRow@UItem1453c30@@@@QEAAXXZ
// 0x1453d50 ItemRow<Item1453d50>::DestroyItems
// CI hash: 0x1453d50 ?DestroyItems@?$ItemRow@UItem1453d50@@@@QEAAXXZ
// 0x1453e60 ItemRow<Item1453e60>::DestroyItems
// CI hash: 0x1453e60 ?DestroyItems@?$ItemRow@UItem1453e60@@@@QEAAXXZ
// Adapted bodies: ItemRow::DestroyItems, included from unmapped/support/ItemRow_137e1f0.h.
#include "ItemRow_1453c30.h"

// Destroys each item: its two lists, then its three buffers, last member first.
template void ItemRow<Item1453c30>::DestroyItems();
// Destroys each item: clears its flag when it is set, then frees its buffer.
template void ItemRow<Item1453d50>::DestroyItems();
// Destroys each item: clears its flag when it is set, then destroys its object and frees its buffer.
template void ItemRow<Item1453e60>::DestroyItems();
