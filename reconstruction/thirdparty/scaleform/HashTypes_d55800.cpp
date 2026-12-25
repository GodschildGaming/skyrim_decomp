// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd3d120 GHashSetBase::Add<GHashNode>, HashTypes_d55800::Table
// CI hash: 0xd3d120 ??$Add@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d55800@@UHashF@1@@@@?$GHashSetBase@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d55800@@UHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d55800@@UHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@UGASStringKey@@UValue@HashTypes_d55800@@UHashF@1@@@_K@Z
// 0xd3d460 GHashSetBase::Add<NodeRef>, HashTypes_d55800::Table
// CI hash: 0xd3d460 ??$Add@UNodeRef@?$GHashNode@UGASStringKey@@UValue@HashTypes_d55800@@UHashF@1@@@@?$GHashSetBase@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d55800@@UHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d55800@@UHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@UGASStringKey@@UValue@HashTypes_d55800@@UHashF@1@@@_K@Z
// 0xd55800 GHashSetBase::SetRawCapacity, HashTypes_d55800::Table
// CI hash: 0xd55800 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d55800@@UHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d55800@@UHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d55800.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_d55800::Table::Container::BaseType::Add(
    void*, const HashTypes_d55800::Table::Container::ValueType::NodeRef&, UPInt);
