// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xde77a0 GFixedSizeHash::operator(), HashTypes_debbe0::Table
// CI hash: 0xde77a0 ??R?$GFixedSizeHash@UKey@HashTypes_debbe0@@@@QEBA_KAEBUKey@HashTypes_debbe0@@@Z
// 0xdebbe0 GHashSetBase::SetRawCapacity, HashTypes_debbe0::Table
// CI hash: 0xdebbe0 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UKey@HashTypes_debbe0@@_KV?$GFixedSizeHash@UKey@HashTypes_debbe0@@@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@UKey@HashTypes_debbe0@@_KV?$GFixedSizeHash@UKey@HashTypes_debbe0@@@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_debbe0.h"

// Emission helper, not compared: it makes the compiler write the compared functions of this table.
// The image's insert is 0xde66e0, matched in GHashSetBase_de66e0.cpp.
template void HashTypes_debbe0::Table::Container::BaseType::Add(
    void*, const HashTypes_debbe0::Table::Container::ValueType::NodeRef&);
