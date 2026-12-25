// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through ValueArrayd36f90_d36f90.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd2ff80 GHashSetBase::Add<NodeRef>, HashTypes_d2ff80::Table
// CI hash: 0xd2ff80 ??$Add@UNodeRef@?$GHashNode@UKey@HashTypes_d2ff80@@UValues@2@UKeyHash@2@@@@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_d2ff80@@UValues@2@UKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetCachedEntry@U?$GHashNode@UKey@HashTypes_d2ff80@@UValues@2@UKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@UKey@HashTypes_d2ff80@@UValues@2@UKeyHash@2@@@_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d2ff80.h"

// The insert for a key with its value and a known hash. It is compared. The compiler also writes the insert for a
// stored node and the grow function here; those two do not match the image and are not claimed.
template void HashTypes_d2ff80::Table::Container::BaseType::Add(
    void*, const HashTypes_d2ff80::Table::Container::ValueType::NodeRef&, UPInt);
