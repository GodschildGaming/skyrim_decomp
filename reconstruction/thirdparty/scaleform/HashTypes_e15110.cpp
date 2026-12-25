// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe13400 GHashSetBase::Add, HashTypes_e15110::Table
// CI hash: 0xe13400 ??$Add@PEAUObject@HashTypes_e15110@@@?$GHashSetBase@PEAUObject@HashTypes_e15110@@U?$PointerHash@UObject@HashTypes_e15110@@@@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@PEAUObject@HashTypes_e15110@@U?$PointerHash@UObject@HashTypes_e15110@@@@@@@@QEAAXPEAXAEBQEAUObject@HashTypes_e15110@@@Z
// 0xe15110 GHashSetBase::SetRawCapacity, HashTypes_e15110::Table
// CI hash: 0xe15110 ?SetRawCapacity@?$GHashSetBase@PEAUObject@HashTypes_e15110@@U?$PointerHash@UObject@HashTypes_e15110@@@@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@PEAUObject@HashTypes_e15110@@U?$PointerHash@UObject@HashTypes_e15110@@@@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase and its entries from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e15110.h"

// The insert for a key. It is compared, and the other compared functions are reached from it.
template void HashTypes_e15110::Table::BaseType::Add(void*, const HashTypes_e15110::Table::ValueType&);
