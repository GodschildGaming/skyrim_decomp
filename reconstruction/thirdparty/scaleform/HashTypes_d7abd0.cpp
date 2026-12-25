// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd7abd0 GHashSetBase::Add, with a known hash, HashTypes_d7abd0::Table
// CI hash: 0xd7abd0 ??$Add@VHeapString@@@?$GHashSetBase@VHeapString@@UNoCaseHashFunctor@1@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@VHeapString@@UNoCaseHashFunctor@1@@@@@QEAAXPEAXAEBVHeapString@@_K@Z
// Adapted bodies: the members of GHashSetBase and its entries from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines. The string hash is adapted in HeapString.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d7abd0.h"

// The insert for a key with a known hash. It is compared. The compiler also writes the grow function of this table
// here; it does not match the image and is not claimed.
template void HashTypes_d7abd0::Table::BaseType::Add(void*, const HashTypes_d7abd0::Table::ValueType&, UPInt);
