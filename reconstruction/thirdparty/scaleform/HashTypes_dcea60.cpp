// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdcc5b0 GHashSetBase::Add<NodeRef>, HashTypes_dcea60::Table
// CI hash: 0xdcc5b0 ??$Add@UNodeRef@?$GHashNode@_K_KU?$IdentityHash@_K@@@@@?$GHashSetBase@U?$GHashNode@_K_KU?$IdentityHash@_K@@@@UNodeHashF@1@U?$GlobalHashAllocator@$01@@V?$GHashsetEntry@U?$GHashNode@_K_KU?$IdentityHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@_K_KU?$IdentityHash@_K@@@@_K@Z
// 0xdcea60 GHashSetBase::SetRawCapacity, HashTypes_dcea60::Table
// CI hash: 0xdcea60 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@_K_KU?$IdentityHash@_K@@@@UNodeHashF@1@U?$GlobalHashAllocator@$01@@V?$GHashsetEntry@U?$GHashNode@_K_KU?$IdentityHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_dcea60.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_dcea60::Table::Container::BaseType::Add(
    void*, const HashTypes_dcea60::Table::Container::ValueType::NodeRef&, UPInt);
