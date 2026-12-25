// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xde6c70 GHashSetBase::Add<NodeRef>, HashTypes_de6c70::Table
// CI hash: 0xde6c70 ??$Add@UNodeRef@?$GHashNode@_KVHeapString@@V?$GFixedSizeHash@_K@@@@@?$GHashSetBase@U?$GHashNode@_KVHeapString@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@_KVHeapString@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@_KVHeapString@@V?$GFixedSizeHash@_K@@@@_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_de6c70.h"

// The insert for a key with its value and a known hash. It is compared. The compiler also writes the grow function of
// this table here; it does not match the image and is not claimed.
template void HashTypes_de6c70::Table::Container::BaseType::Add(
    void*, const HashTypes_de6c70::Table::Container::ValueType::NodeRef&, UPInt);
