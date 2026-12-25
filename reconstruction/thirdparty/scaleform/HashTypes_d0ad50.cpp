// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd088d0 GHashSetBase::Add, HashTypes_d0ad50::Table
// CI hash: 0xd088d0 ??$Add@PEAUGASStringNode@@@?$GHashSetBase@PEAUGASStringNode@@UNodeHash@HashTypes_d0ad50@@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@PEAUGASStringNode@@UNodeHash@HashTypes_d0ad50@@@@@@QEAAXPEAXAEBQEAUGASStringNode@@@Z
// 0xd08a00 GHashSetBase::Add, with a known hash, HashTypes_d0ad50::Table
// CI hash: 0xd08a00 ??$Add@PEAUGASStringNode@@@?$GHashSetBase@PEAUGASStringNode@@UNodeHash@HashTypes_d0ad50@@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@PEAUGASStringNode@@UNodeHash@HashTypes_d0ad50@@@@@@QEAAXPEAXAEBQEAUGASStringNode@@_K@Z
// 0xd0ad50 GHashSetBase::SetRawCapacity, HashTypes_d0ad50::Table
// CI hash: 0xd0ad50 ?SetRawCapacity@?$GHashSetBase@PEAUGASStringNode@@UNodeHash@HashTypes_d0ad50@@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@PEAUGASStringNode@@UNodeHash@HashTypes_d0ad50@@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase and its entries from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d0ad50.h"

// The insert for a key. It is compared, and the other compared functions are reached from it.
template void HashTypes_d0ad50::Table::BaseType::Add(void*, const HashTypes_d0ad50::Table::ValueType&);
