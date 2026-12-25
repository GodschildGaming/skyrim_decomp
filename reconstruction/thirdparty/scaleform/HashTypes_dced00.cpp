// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdcc410 GHashSetBase::Add<GHashNode>, HashTypes_dced00::Table
// CI hash: 0xdcc410 ??$Add@U?$GHashNode@UGASStringKey@@UHandle@HashTypes_dced00@@UHashF@1@@@@?$GHashSetBase@U?$GHashNode@UGASStringKey@@UHandle@HashTypes_dced00@@UHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@UHandle@HashTypes_dced00@@UHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@UGASStringKey@@UHandle@HashTypes_dced00@@UHashF@1@@@_K@Z
// 0xdcc740 GHashSetBase::Add<NodeRef>, HashTypes_dced00::Table
// CI hash: 0xdcc740 ??$Add@UNodeRef@?$GHashNode@UGASStringKey@@UHandle@HashTypes_dced00@@UHashF@1@@@@?$GHashSetBase@U?$GHashNode@UGASStringKey@@UHandle@HashTypes_dced00@@UHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@UHandle@HashTypes_dced00@@UHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@UGASStringKey@@UHandle@HashTypes_dced00@@UHashF@1@@@_K@Z
// 0xdccd60 GHashNode::operator= (written, from a pair of references), HashTypes_dced00::Table
// CI hash: 0xdccd60 ??4?$GHashNode@UGASStringKey@@UHandle@HashTypes_dced00@@UHashF@1@@@QEAAXAEBUNodeRef@0@@Z
// 0xdced00 GHashSetBase::SetRawCapacity, HashTypes_dced00::Table
// CI hash: 0xdced00 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UGASStringKey@@UHandle@HashTypes_dced00@@UHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@UHandle@HashTypes_dced00@@UHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_dced00.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_dced00::Table::Container::BaseType::Add(
    void*, const HashTypes_dced00::Table::Container::ValueType::NodeRef&, UPInt);
