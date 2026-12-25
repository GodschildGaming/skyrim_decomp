// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd105d0 GHashSetBase::Add<GHashNode>, HashTypes_d14ee0::Table
// CI hash: 0xd105d0 ??$Add@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@@?$GHashSetBase@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@_K@Z
// 0xd10950 GHashSetBase::Add<NodeRef>, HashTypes_d14ee0::Table
// CI hash: 0xd10950 ??$Add@UNodeRef@?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@@?$GHashSetBase@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@_K@Z
// 0xd11a80 GHashNode::operator= (implicit, from a node), HashTypes_d14ee0::Table
// CI hash: 0xd11a80 ??4?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@QEAAAEAU0@AEBU0@@Z
// 0xd14ee0 GHashSetBase::SetRawCapacity, HashTypes_d14ee0::Table
// CI hash: 0xd14ee0 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@UValue@HashTypes_d14ee0@@UHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d14ee0.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_d14ee0::Table::Container::BaseType::Add(
    void*, const HashTypes_d14ee0::Table::Container::ValueType::NodeRef&, UPInt);

// Emission helper, not compared: this second caller makes the compiler write the base set's Clear as a function of its
// own, which the compared grow function calls. In the image the grow function calls 0xd120c0 there (not compared here).
template void HashTypes_d14ee0::Table::Clear();
