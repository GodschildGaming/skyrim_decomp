// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd3cfc0 GHashSetBase::Add<GHashNode>, HashTypes_d55680::Table
// CI hash: 0xd3cfc0 ??$Add@U?$GHashNode@UGASStringKey@@_KUHashF@1@@@@?$GHashSetBase@U?$GHashNode@UGASStringKey@@_KUHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@_KUHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@UGASStringKey@@_KUHashF@1@@@_K@Z
// 0xd3d2a0 GHashSetBase::Add<NodeRef>, HashTypes_d55680::Table
// CI hash: 0xd3d2a0 ??$Add@UNodeRef@?$GHashNode@UGASStringKey@@_KUHashF@1@@@@?$GHashSetBase@U?$GHashNode@UGASStringKey@@_KUHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@_KUHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@UGASStringKey@@_KUHashF@1@@@_K@Z
// 0xd55680 GHashSetBase::SetRawCapacity, HashTypes_d55680::Table
// CI hash: 0xd55680 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UGASStringKey@@_KUHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@_KUHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d55680.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_d55680::Table::Container::BaseType::Add(
    void*, const HashTypes_d55680::Table::Container::ValueType::NodeRef&, UPInt);

// Emission helper, not compared: this second caller makes the compiler write the base set's Clear as a function of its
// own, which the compared grow function calls. In the image the grow function calls 0xd45370 there
// (Ownerd45370_d45370.cpp).
template void HashTypes_d55680::Table::Clear();
