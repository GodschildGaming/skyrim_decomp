// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe73fa0 GHashSetBase::Add<NodeRef>, HashTypes_e74a50::Table
// CI hash: 0xe73fa0 ??$Add@UNodeRef@?$GHashNode@VLocalHeapString@@UValue@HashTypes_e74a50@@UNoCaseHashFunctor@HeapString@@@@@?$GHashSetBase@U?$GHashNode@VLocalHeapString@@UValue@HashTypes_e74a50@@UNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@VLocalHeapString@@UValue@HashTypes_e74a50@@UNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@VLocalHeapString@@UValue@HashTypes_e74a50@@UNoCaseHashFunctor@HeapString@@@@_K@Z
// 0xe74a50 GHashSetBase::SetRawCapacity, HashTypes_e74a50::Table
// CI hash: 0xe74a50 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@VLocalHeapString@@UValue@HashTypes_e74a50@@UNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@VLocalHeapString@@UValue@HashTypes_e74a50@@UNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines. The string hash is adapted in HeapString.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e74a50.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_e74a50::Table::Container::BaseType::Add(
    void*, const HashTypes_e74a50::Table::Container::ValueType::NodeRef&, UPInt);
