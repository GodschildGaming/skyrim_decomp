// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe341e0 GHashSetBase::Add<GHashNode>, HashTypes_e37b00::Table
// CI hash: 0xe341e0 ??$Add@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$0BEE@@@V?$GHashsetEntry@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@_K@Z
// 0xe34390 GHashSetBase::Add<NodeRef>, HashTypes_e37b00::Table
// CI hash: 0xe34390 ??$Add@UNodeRef@?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$0BEE@@@V?$GHashsetEntry@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAXAEBUNodeRef@?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@_K@Z
// 0xe37b00 GHashSetBase::SetRawCapacity, HashTypes_e37b00::Table
// CI hash: 0xe37b00 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@UNodeHashF@1@U?$AutoHashAllocator@$0BEE@@@V?$GHashsetEntry@U?$GHashNode@UKey@HashTypes_e37b00@@_KUKeyHash@2@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e37b00.h"

// The insert for a key with its value and a known hash. It is compared, and the other compared functions are reached
// from it.
template void HashTypes_e37b00::Table::Container::BaseType::Add(
    void*, const HashTypes_e37b00::Table::Container::ValueType::NodeRef&, UPInt);

// Emission helper, not compared: this second caller makes the compiler write the base set's Clear as a function of its
// own, which the compared grow function calls. In the image the grow function calls 0xe34980 there
// (StringHandle_d07300.cpp).
template void HashTypes_e37b00::Table::Clear();

// Emission helper, not compared: this second caller makes the compiler write the base set's destructor as a function of
// its own, which the compared grow function calls. In the image the grow function calls 0xe346b0 there
// (StringHandle_d07300.cpp).
template HashTypes_e37b00::Table::~GHash();
