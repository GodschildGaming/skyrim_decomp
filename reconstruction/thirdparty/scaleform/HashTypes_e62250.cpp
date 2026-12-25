// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe57200 GHashSetBase::Add<GHashNode>, HashTypes_e62250::Table
// CI hash: 0xe57200 ??$Add@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@@?$GHashSetBase@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@_K@Z
// 0xe57540 GHashSetBase::Add<NodeRef>, HashTypes_e62250::Table
// CI hash: 0xe57540 ??$Add@UNodeRef@?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@@?$GHashSetBase@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@_K@Z
// 0xe62250 GHashSetBase::SetRawCapacity, HashTypes_e62250::Table
// CI hash: 0xe62250 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e62250.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_e62250::Table::Container::BaseType::Add(
    void*, const HashTypes_e62250::Table::Container::ValueType::NodeRef&, UPInt);

// Emission helper, not compared: this second caller makes the compiler write the base set's Clear as a function of its
// own, which the compared grow function calls. In the image the grow function calls 0xe5b1a0 there
// (ReferenceEntry_d3f330.cpp).
template void HashTypes_e62250::Table::Clear();
