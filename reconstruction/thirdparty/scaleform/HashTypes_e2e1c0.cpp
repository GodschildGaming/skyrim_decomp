// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe2bfc0 GHashSetBase::Add<NodeRef>, HashTypes_e2e1c0::Table
// CI hash: 0xe2bfc0 ??$Add@UNodeRef@?$GHashNode@UKey@HashTypes_e2e1c0@@IUKeyHash@2@@@@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e2e1c0@@IUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@UKey@HashTypes_e2e1c0@@IUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@UKey@HashTypes_e2e1c0@@IUKeyHash@2@@@_K@Z
// 0xe2e1c0 GHashSetBase::SetRawCapacity, HashTypes_e2e1c0::Table
// CI hash: 0xe2e1c0 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e2e1c0@@IUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@UKey@HashTypes_e2e1c0@@IUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e2e1c0.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_e2e1c0::Table::Container::BaseType::Add(
    void*, const HashTypes_e2e1c0::Table::Container::ValueType::NodeRef&, UPInt);

// Emission helper, not compared: this second caller makes the compiler write the base set's Clear as a function of its
// own, which the compared grow function calls. In the image the grow function calls 0xe2c8a0 there
// (GHashSetBase_de8370.cpp).
template void HashTypes_e2e1c0::Table::Clear();
