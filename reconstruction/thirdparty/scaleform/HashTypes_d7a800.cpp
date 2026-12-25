// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd7a800 GHashSetBase::Add<NodeRef>, HashTypes_d7a800::Table
// CI hash: 0xd7a800 ??$Add@UNodeRef@?$GHashNode@VHeapString@@EUNoCaseHashFunctor@1@@@@?$GHashSetBase@U?$GHashNode@VHeapString@@EUNoCaseHashFunctor@1@@@UNodeHashF@1@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@VHeapString@@EUNoCaseHashFunctor@1@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@VHeapString@@EUNoCaseHashFunctor@1@@@_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines. The string hash is adapted in HeapString.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d7a800.h"

// The insert for a key with its value and a known hash. It is compared. The compiler also writes the grow function of
// this table here; it does not match the image and is not claimed.
template void HashTypes_d7a800::Table::Container::BaseType::Add(
    void*, const HashTypes_d7a800::Table::Container::ValueType::NodeRef&, UPInt);
