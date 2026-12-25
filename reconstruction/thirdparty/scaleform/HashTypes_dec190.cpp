// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xde63a0 GHashSetBase::Add<GHashNode>, HashTypes_dec190::Table
// CI hash: 0xde63a0 ??$Add@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@@?$GHashSetBase@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@_K@Z
// 0xde6870 GHashSetBase::Add<NodeRef>, HashTypes_dec190::Table
// CI hash: 0xde6870 ??$Add@UNodeRef@?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@@?$GHashSetBase@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@_K@Z
// 0xdec190 GHashSetBase::SetRawCapacity, HashTypes_dec190::Table
// CI hash: 0xdec190 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_dec190.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_dec190::Table::Container::BaseType::Add(
    void*, const HashTypes_dec190::Table::Container::ValueType::NodeRef&, UPInt);
