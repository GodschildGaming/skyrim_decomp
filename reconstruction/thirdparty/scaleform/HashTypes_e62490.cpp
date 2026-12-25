// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe62490 GHashSetBase::SetRawCapacity, HashTypes_e62490::Table
// CI hash: 0xe62490 ?SetRawCapacity@?$GHashSetBase@_KV?$GFixedSizeHash@_K@@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@_KV?$GFixedSizeHash@_K@@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase and its entries from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e62490.h"

// Emission helper, not compared: it makes the compiler write the compared function of this table. The compared grow
// function calls this insert; in the image it calls 0xe57740 there (not compared here).
template void HashTypes_e62490::Table::BaseType::Add(void*, const HashTypes_e62490::Table::ValueType&, UPInt);
