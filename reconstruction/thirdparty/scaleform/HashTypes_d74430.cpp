// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd6fac0 GHashSetBase::Add<NodeRef>, HashTypes_d74430::Table
// CI hash: 0xd6fac0 ??$Add@UNodeRef@?$GHashNode@IUValue@HashTypes_d74430@@V?$GFixedSizeHash@I@@@@@?$GHashSetBase@U?$GHashNode@IUValue@HashTypes_d74430@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@IUValue@HashTypes_d74430@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@IUValue@HashTypes_d74430@@V?$GFixedSizeHash@I@@@@_K@Z
// 0xd74430 GHashSetBase::SetRawCapacity, HashTypes_d74430::Table
// CI hash: 0xd74430 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@IUValue@HashTypes_d74430@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@IUValue@HashTypes_d74430@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d74430.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_d74430::Table::Container::BaseType::Add(
    void*, const HashTypes_d74430::Table::Container::ValueType::NodeRef&, UPInt);
