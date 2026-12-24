// Source exposure: mixed (the pinned image listing; Fallout 3 sibling decompilation, a resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb58de0 WorldListenersb58de0::Remove
// CI hash: 0xb58de0 ?Remove@WorldListenersb58de0@@QEAAXPEAVListener@@@Z
// 0xb58ea0 WorldListenersb58ea0::Remove
// CI hash: 0xb58ea0 ?Remove@WorldListenersb58ea0@@QEAAXPEAVListener@@@Z
// 0xb59020 WorldListenersb59020::Remove
// CI hash: 0xb59020 ?Remove@WorldListenersb59020@@QEAAXPEAVListener@@@Z
// 0xb591a0 WorldListenersb591a0::Remove
// CI hash: 0xb591a0 ?Remove@WorldListenersb591a0@@QEAAXPEAVListener@@@Z
// 0xb59560 WorldListenersb59560::Remove
// CI hash: 0xb59560 ?Remove@WorldListenersb59560@@QEAAXPEAVListener@@@Z
// Adapted bodies: none.
#include "WorldListenersb58de0.h"

// Empties the place of a listener; the array keeps its size.
// NOTE: a listener that is not in the array gives -1, and the original then writes before the array.
void WorldListenersb58de0::Remove(Listener* a_listener)
{
    const int index = listeners.IndexOf(a_listener);
    listeners.data[index] = nullptr;
}

// Empties the place of a listener; the array keeps its size.
// NOTE: a listener that is not in the array gives -1, and the original then writes before the array.
void WorldListenersb58ea0::Remove(Listener* a_listener)
{
    const int index = listeners.IndexOf(a_listener);
    listeners.data[index] = nullptr;
}

// Empties the place of a listener; the array keeps its size.
// NOTE: a listener that is not in the array gives -1, and the original then writes before the array.
void WorldListenersb59020::Remove(Listener* a_listener)
{
    const int index = listeners.IndexOf(a_listener);
    listeners.data[index] = nullptr;
}

// Empties the place of a listener; the array keeps its size.
// NOTE: a listener that is not in the array gives -1, and the original then writes before the array.
void WorldListenersb591a0::Remove(Listener* a_listener)
{
    const int index = listeners.IndexOf(a_listener);
    listeners.data[index] = nullptr;
}

// Empties the place of a listener; the array keeps its size.
// NOTE: a listener that is not in the array gives -1, and the original then writes before the array.
void WorldListenersb59560::Remove(Listener* a_listener)
{
    const int index = listeners.IndexOf(a_listener);
    listeners.data[index] = nullptr;
}
