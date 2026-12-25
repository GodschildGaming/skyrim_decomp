// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd7a660 GHashSetBase::Add<NodeRef>, HashTypes_d83840::Table
// CI hash: 0xd7a660 ??$Add@UNodeRef@?$GHashNode@IVLocalHeapString@@V?$GFixedSizeHash@I@@@@@?$GHashSetBase@U?$GHashNode@IVLocalHeapString@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@IVLocalHeapString@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@IVLocalHeapString@@V?$GFixedSizeHash@I@@@@_K@Z
// 0xd83840 GHashSetBase::SetRawCapacity, HashTypes_d83840::Table
// CI hash: 0xd83840 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@IVLocalHeapString@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@IVLocalHeapString@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d83840.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_d83840::Table::Container::BaseType::Add(
    void*, const HashTypes_d83840::Table::Container::ValueType::NodeRef&, UPInt);

// Emission helper, not compared: this second caller makes the compiler write the base set's destructor as a function of
// its own, which the compared grow function calls. In the image the grow function calls 0xd7bcc0 there
// (StringHandle_d07300.cpp).
template HashTypes_d83840::Table::~GHash();
