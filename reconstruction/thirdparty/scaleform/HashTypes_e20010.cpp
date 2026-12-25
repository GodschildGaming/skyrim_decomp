// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe175b0 GHashSetBase::Add<GHashNode>, HashTypes_e20010::Table
// CI hash: 0xe175b0 ??$Add@U?$GHashNode@IUResourceReference@@V?$GFixedSizeHash@I@@@@@?$GHashSetBase@U?$GHashNode@IUResourceReference@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@IUResourceReference@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@IUResourceReference@@V?$GFixedSizeHash@I@@@@_K@Z
// 0xe17a90 GHashSetBase::Add<NodeRef>, HashTypes_e20010::Table
// CI hash: 0xe17a90 ??$Add@UNodeRef@?$GHashNode@IUResourceReference@@V?$GFixedSizeHash@I@@@@@?$GHashSetBase@U?$GHashNode@IUResourceReference@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@IUResourceReference@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@IUResourceReference@@V?$GFixedSizeHash@I@@@@_K@Z
// 0xe20010 GHashSetBase::SetRawCapacity, HashTypes_e20010::Table
// CI hash: 0xe20010 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@IUResourceReference@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@IUResourceReference@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e20010.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_e20010::Table::Container::BaseType::Add(
    void*, const HashTypes_e20010::Table::Container::ValueType::NodeRef&, UPInt);
