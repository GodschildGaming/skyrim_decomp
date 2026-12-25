// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd1b480 GHashSetBase::Add<GHashNode>, HashTypes_d2f870::Table
// CI hash: 0xd1b480 ??$Add@U?$GHashNode@IV?$GPtr@UCollectedObject@@@@V?$GFixedSizeHash@I@@@@@?$GHashSetBase@U?$GHashNode@IV?$GPtr@UCollectedObject@@@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetEntry@U?$GHashNode@IV?$GPtr@UCollectedObject@@@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@IV?$GPtr@UCollectedObject@@@@V?$GFixedSizeHash@I@@@@_K@Z
// 0xd2f870 GHashSetBase::SetRawCapacity, HashTypes_d2f870::Table
// CI hash: 0xd2f870 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@IV?$GPtr@UCollectedObject@@@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetEntry@U?$GHashNode@IV?$GPtr@UCollectedObject@@@@V?$GFixedSizeHash@I@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d2f870.h"

// Emission helper, not compared: it makes the compiler write the compared functions of this table.
// In the image 0xd1bc20, which is not matched, calls the grow function.
template void HashTypes_d2f870::Table::Container::BaseType::Add(
    void*, const HashTypes_d2f870::Table::Container::ValueType::NodeRef&, UPInt);

// Emission helper, not compared: this second caller makes the compiler write the base set's Clear as a function of its
// own, which the compared grow function calls. In the image the grow function calls 0xd1ebe0 there (not compared here).
template void HashTypes_d2f870::Table::Clear();
