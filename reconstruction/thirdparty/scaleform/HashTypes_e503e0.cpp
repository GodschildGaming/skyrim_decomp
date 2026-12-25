// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe46f60 GHashSetBase::Add<GHashNode>, HashTypes_e503e0::Table
// CI hash: 0xe46f60 ??$Add@U?$GHashNode@_KV?$GPtr@UObject@HashTypes_e503e0@@@@U?$IdentityHash@_K@@@@@?$GHashSetBase@U?$GHashNode@_KV?$GPtr@UObject@HashTypes_e503e0@@@@U?$IdentityHash@_K@@@@UNodeHashF@1@U?$HeapHashAllocator@$0BEE@@@V?$GHashsetEntry@U?$GHashNode@_KV?$GPtr@UObject@HashTypes_e503e0@@@@U?$IdentityHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@_KV?$GPtr@UObject@HashTypes_e503e0@@@@U?$IdentityHash@_K@@@@_K@Z
// 0xe470f0 GHashSetBase::Add<NodeRef>, HashTypes_e503e0::Table
// CI hash: 0xe470f0 ??$Add@UNodeRef@?$GHashNode@_KV?$GPtr@UObject@HashTypes_e503e0@@@@U?$IdentityHash@_K@@@@@?$GHashSetBase@U?$GHashNode@_KV?$GPtr@UObject@HashTypes_e503e0@@@@U?$IdentityHash@_K@@@@UNodeHashF@1@U?$HeapHashAllocator@$0BEE@@@V?$GHashsetEntry@U?$GHashNode@_KV?$GPtr@UObject@HashTypes_e503e0@@@@U?$IdentityHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@_KV?$GPtr@UObject@HashTypes_e503e0@@@@U?$IdentityHash@_K@@@@_K@Z
// 0xe503e0 GHashSetBase::SetRawCapacity, HashTypes_e503e0::Table
// CI hash: 0xe503e0 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@_KV?$GPtr@UObject@HashTypes_e503e0@@@@U?$IdentityHash@_K@@@@UNodeHashF@1@U?$HeapHashAllocator@$0BEE@@@V?$GHashsetEntry@U?$GHashNode@_KV?$GPtr@UObject@HashTypes_e503e0@@@@U?$IdentityHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e503e0.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_e503e0::Table::Container::BaseType::Add(
    void*, const HashTypes_e503e0::Table::Container::ValueType::NodeRef&, UPInt);
