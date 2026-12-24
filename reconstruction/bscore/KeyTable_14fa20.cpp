// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14fa20 KeyTable<Key14fa20>::KillTable
// CI hash: 0x14fa20 ?KillTable@?$KeyTable@UKey14fa20@@@@QEAAXXZ
// 0x29c8f0 KeyTable<Key29c8f0>::KillTable
// CI hash: 0x29c8f0 ?KillTable@?$KeyTable@UKey29c8f0@@@@QEAAXXZ
// 0x535020 KeyTable<Key535020>::KillTable
// CI hash: 0x535020 ?KillTable@?$KeyTable@UKey535020@@@@QEAAXXZ
// 0x640f70 KeyTable<Key640f70>::KillTable
// CI hash: 0x640f70 ?KillTable@?$KeyTable@UKey640f70@@@@QEAAXXZ
// 0x82b620 KeyTable<Key82b620>::KillTable
// CI hash: 0x82b620 ?KillTable@?$KeyTable@UKey82b620@@@@QEAAXXZ
// Adapted bodies: none.
#include "KeyTable_14fa20.h"

// Destroys every key and gives the storage back.
// noexcept: the compared cleanup keeps no unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <>
void KeyTable<Key14fa20>::KillTable() noexcept
{
    ClearEachImpl(DestroyKey14fa20, true);
}

// Destroys every key and gives the storage back.
// noexcept: the compared cleanup keeps no unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <>
void KeyTable<Key29c8f0>::KillTable() noexcept
{
    ClearEachImpl(DestroyKey29c8f0, true);
}

// Destroys every key and gives the storage back.
// noexcept: the compared cleanup keeps no unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <>
void KeyTable<Key535020>::KillTable() noexcept
{
    ClearEachImpl(DestroyKey535020, true);
}

// Destroys every key and gives the storage back.
// noexcept: the compared cleanup keeps no unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <>
void KeyTable<Key640f70>::KillTable() noexcept
{
    ClearEachImpl(DestroyKey640f70, true);
}

// Destroys every key and gives the storage back.
// noexcept: the compared cleanup keeps no unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <>
void KeyTable<Key82b620>::KillTable() noexcept
{
    ClearEachImpl(DestroyKey82b620, true);
}
