// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4030f0 BSTScrapHashMap<Key4030f0,Value4030f0>::KillTable
// CI hash: 0x4030f0 ?KillTable@?$BSTScrapHashMap@UKey4030f0@@UValue4030f0@@@@QEAAXXZ
// 0x446b20 BSTScrapHashMap<Key446b20,Value446b20>::KillTable
// CI hash: 0x446b20 ?KillTable@?$BSTScrapHashMap@UKey446b20@@UValue446b20@@@@QEAAXXZ
// 0x4d3000 BSTScrapHashMap<Key4d3000,Value4d3000>::KillTable
// CI hash: 0x4d3000 ?KillTable@?$BSTScrapHashMap@UKey4d3000@@UValue4d3000@@@@QEAAXXZ
// 0x636910 BSTScrapHashMap<Key636910,Value636910>::KillTable
// CI hash: 0x636910 ?KillTable@?$BSTScrapHashMap@UKey636910@@UValue636910@@@@QEAAXXZ
// 0xc43610 BSTScrapHashMap<Keyc43610,Valuec43610>::KillTable
// CI hash: 0xc43610 ?KillTable@?$BSTScrapHashMap@UKeyc43610@@UValuec43610@@@@QEAAXXZ
// Adapted bodies: none.
#include "BSTScrapHashMap_4030f0.h"

// Destroys every entry and gives the storage back.
// noexcept: the compared cleanup keeps no unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <>
void BSTScrapHashMap<Key4030f0, Value4030f0>::KillTable() noexcept
{
    ClearEachImpl(DestroyEntry4030f0, true);
}

// Destroys every entry and gives the storage back.
// noexcept: the compared cleanup keeps no unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <>
void BSTScrapHashMap<Key446b20, Value446b20>::KillTable() noexcept
{
    ClearEachImpl(DestroyEntry446b20, true);
}

// Destroys every entry and gives the storage back.
// noexcept: the compared cleanup keeps no unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <>
void BSTScrapHashMap<Key4d3000, Value4d3000>::KillTable() noexcept
{
    ClearEachImpl(DestroyEntry4d3000, true);
}

// Destroys every entry and gives the storage back.
// noexcept: the compared cleanup keeps no unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <>
void BSTScrapHashMap<Key636910, Value636910>::KillTable() noexcept
{
    ClearEachImpl(DestroyEntry636910, true);
}

// Destroys every entry and gives the storage back.
// noexcept: the compared cleanup keeps no unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <>
void BSTScrapHashMap<Keyc43610, Valuec43610>::KillTable() noexcept
{
    ClearEachImpl(DestroyEntryc43610, true);
}
