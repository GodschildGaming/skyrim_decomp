// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers through BSTArray.h).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ce6e0 FindItem_15ce6e0
// CI hash: 0x15ce6e0 ?FindItem_15ce6e0@@YAPEAURegisteredItem15ce6e0@@XZ
// 0x15ce720 FindItem_15ce720
// CI hash: 0x15ce720 ?FindItem_15ce720@@YAPEAURegisteredItem15ce6e0@@XZ
// 0x15ce760 FindItem_15ce760
// CI hash: 0x15ce760 ?FindItem_15ce760@@YAPEAURegisteredItem15ce6e0@@XZ
// 0x15ce7a0 FindItem_15ce7a0
// CI hash: 0x15ce7a0 ?FindItem_15ce7a0@@YAPEAURegisteredItem15ce6e0@@XZ
// 0x15ce7e0 FindItem_15ce7e0
// CI hash: 0x15ce7e0 ?FindItem_15ce7e0@@YAPEAURegisteredItem15ce6e0@@XZ
// 0x15ce820 FindItem_15ce820
// CI hash: 0x15ce820 ?FindItem_15ce820@@YAPEAURegisteredItem15ce6e0@@XZ
// 0x15ce860 FindItem_15ce860
// CI hash: 0x15ce860 ?FindItem_15ce860@@YAPEAURegisteredItem15ce6e0@@XZ
// 0x15ce8a0 FindItem_15ce8a0
// CI hash: 0x15ce8a0 ?FindItem_15ce8a0@@YAPEAURegisteredItem15ce6e0@@XZ
// 0x15ce8e0 FindItem_15ce8e0
// CI hash: 0x15ce8e0 ?FindItem_15ce8e0@@YAPEAURegisteredItem15ce6e0@@XZ
// 0x15ce920 FindItem_15ce920
// CI hash: 0x15ce920 ?FindItem_15ce920@@YAPEAURegisteredItem15ce6e0@@XZ
// 0x15ce960 FindItem_15ce960
// CI hash: 0x15ce960 ?FindItem_15ce960@@YAPEAURegisteredItem15ce6e0@@XZ
// 0x15ce9a0 FindItem_15ce9a0
// CI hash: 0x15ce9a0 ?FindItem_15ce9a0@@YAPEAURegisteredItem15ce6e0@@XZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_15ce6e0.h"

// Returns the first registered item of the given kind, or null when there is none.
inline RegisteredItem15ce6e0* FindItemOfKind(std::int32_t kind)
{
    for (std::uint32_t index = 0; index < g_registeredItems369adb0.GetSize(); ++index) {
        RegisteredItem15ce6e0* const item = g_registeredItems369adb0[index];
        if (item->kind == kind) {
            return item;
        }
    }
    return nullptr;
}

// Returns the registered item of kind 11, or null.
RegisteredItem15ce6e0* FindItem_15ce6e0()
{
    return FindItemOfKind(11);
}

// Returns the registered item of kind 10, or null.
RegisteredItem15ce6e0* FindItem_15ce720()
{
    return FindItemOfKind(10);
}

// Returns the registered item of kind 9, or null.
RegisteredItem15ce6e0* FindItem_15ce760()
{
    return FindItemOfKind(9);
}

// Returns the registered item of kind 8, or null.
RegisteredItem15ce6e0* FindItem_15ce7a0()
{
    return FindItemOfKind(8);
}

// Returns the registered item of kind 7, or null.
RegisteredItem15ce6e0* FindItem_15ce7e0()
{
    return FindItemOfKind(7);
}

// Returns the registered item of kind 6, or null.
RegisteredItem15ce6e0* FindItem_15ce820()
{
    return FindItemOfKind(6);
}

// Returns the registered item of kind 5, or null.
RegisteredItem15ce6e0* FindItem_15ce860()
{
    return FindItemOfKind(5);
}

// Returns the registered item of kind 4, or null.
RegisteredItem15ce6e0* FindItem_15ce8a0()
{
    return FindItemOfKind(4);
}

// Returns the registered item of kind 3, or null.
RegisteredItem15ce6e0* FindItem_15ce8e0()
{
    return FindItemOfKind(3);
}

// Returns the registered item of kind 2, or null.
RegisteredItem15ce6e0* FindItem_15ce920()
{
    return FindItemOfKind(2);
}

// Returns the registered item of kind 0, or null.
RegisteredItem15ce6e0* FindItem_15ce960()
{
    return FindItemOfKind(0);
}

// Returns the registered item of kind 1, or null.
RegisteredItem15ce6e0* FindItem_15ce9a0()
{
    return FindItemOfKind(1);
}
