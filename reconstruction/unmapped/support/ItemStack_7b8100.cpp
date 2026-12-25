// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched twin 0x5ef120.
// SPDX-License-Identifier: CC0-1.0
// 0x7b8100 StackOwner7b8100::PushItem
// CI hash: 0x7b8100 ?PushItem@StackOwner7b8100@@QEAAXPEAX@Z
// Adapted bodies: ItemStack_7b8100::Push and ItemList7b8100::Add, in ItemStack_7b8100.h, from the merged twin 0x5ef120 (reconstruction/skyrim/interface/MenuTopicManager_5ef120.cpp).
#include "ItemStack_7b8100.h"

// Hands the item to the owner's stack, where it becomes the current one.
void StackOwner7b8100::PushItem(void* a_item)
{
    items.Push(a_item);
}
