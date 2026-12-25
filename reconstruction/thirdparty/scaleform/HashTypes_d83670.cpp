// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd7a0d0 GHashSetBase::Add<GHashNode>, HashTypes_d83670::Table
// CI hash: 0xd7a0d0 ??$Add@U?$GHashNode@IUResourceReference@@UNumberHash@HashTypes_d83670@@@@@?$GHashSetBase@U?$GHashNode@IUResourceReference@@UNumberHash@HashTypes_d83670@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetEntry@U?$GHashNode@IUResourceReference@@UNumberHash@HashTypes_d83670@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@IUResourceReference@@UNumberHash@HashTypes_d83670@@@@_K@Z
// 0xd7a450 GHashSetBase::Add<NodeRef>, HashTypes_d83670::Table
// CI hash: 0xd7a450 ??$Add@UNodeRef@?$GHashNode@IUResourceReference@@UNumberHash@HashTypes_d83670@@@@@?$GHashSetBase@U?$GHashNode@IUResourceReference@@UNumberHash@HashTypes_d83670@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetEntry@U?$GHashNode@IUResourceReference@@UNumberHash@HashTypes_d83670@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@IUResourceReference@@UNumberHash@HashTypes_d83670@@@@_K@Z
// 0xd83670 GHashSetBase::SetRawCapacity, HashTypes_d83670::Table
// CI hash: 0xd83670 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@IUResourceReference@@UNumberHash@HashTypes_d83670@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetEntry@U?$GHashNode@IUResourceReference@@UNumberHash@HashTypes_d83670@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d83670.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_d83670::Table::Container::BaseType::Add(
    void*, const HashTypes_d83670::Table::Container::ValueType::NodeRef&, UPInt);
