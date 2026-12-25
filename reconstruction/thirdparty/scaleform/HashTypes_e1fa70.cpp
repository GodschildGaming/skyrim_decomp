// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe17770 GHashSetBase::Add<NodeRef>, HashTypes_e1fa70::Table
// CI hash: 0xe17770 ??$Add@UNodeRef@?$GHashNode@GGU?$IdentityHash@G@@@@@?$GHashSetBase@U?$GHashNode@GGU?$IdentityHash@G@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetEntry@U?$GHashNode@GGU?$IdentityHash@G@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@GGU?$IdentityHash@G@@@@_K@Z
// 0xe1fa70 GHashSetBase::SetRawCapacity, HashTypes_e1fa70::Table
// CI hash: 0xe1fa70 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@GGU?$IdentityHash@G@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetEntry@U?$GHashNode@GGU?$IdentityHash@G@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e1fa70.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_e1fa70::Table::Container::BaseType::Add(
    void*, const HashTypes_e1fa70::Table::Container::ValueType::NodeRef&, UPInt);
