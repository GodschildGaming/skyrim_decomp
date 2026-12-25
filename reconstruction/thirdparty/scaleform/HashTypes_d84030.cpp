// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd7a290 GHashSetBase::Add<GHashNode>, HashTypes_d84030::Table
// CI hash: 0xd7a290 ??$Add@U?$GHashNode@VLocalHeapString@@UResourceReference@@UNoCaseHashFunctor@HeapString@@@@@?$GHashSetBase@U?$GHashNode@VLocalHeapString@@UResourceReference@@UNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@VLocalHeapString@@UResourceReference@@UNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@VLocalHeapString@@UResourceReference@@UNoCaseHashFunctor@HeapString@@@@_K@Z
// 0xd7a9d0 GHashSetBase::Add<NodeRef>, HashTypes_d84030::Table
// CI hash: 0xd7a9d0 ??$Add@UNodeRef@?$GHashNode@VLocalHeapString@@UResourceReference@@UNoCaseHashFunctor@HeapString@@@@@?$GHashSetBase@U?$GHashNode@VLocalHeapString@@UResourceReference@@UNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@VLocalHeapString@@UResourceReference@@UNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@VLocalHeapString@@UResourceReference@@UNoCaseHashFunctor@HeapString@@@@_K@Z
// 0xd84030 GHashSetBase::SetRawCapacity, HashTypes_d84030::Table
// CI hash: 0xd84030 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@VLocalHeapString@@UResourceReference@@UNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@VLocalHeapString@@UResourceReference@@UNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines. The string hash is adapted in HeapString.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d84030.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_d84030::Table::Container::BaseType::Add(
    void*, const HashTypes_d84030::Table::Container::ValueType::NodeRef&, UPInt);

// Emission helper, not compared: this second caller makes the compiler write the base set's destructor as a function of
// its own, which the compared grow function calls. In the image the grow function calls 0xd7be00 there (not compared
// here).
template HashTypes_d84030::Table::~GHash();
