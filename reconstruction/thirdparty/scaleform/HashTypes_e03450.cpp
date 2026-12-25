// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe03450 GHashSetBase::Add, HashTypes_e03450::Table
// CI hash: 0xe03450 ??$Add@I@?$GHashSetBase@IV?$GFixedSizeHash@I@@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@IV?$GFixedSizeHash@I@@@@@@QEAAXPEAXAEBI@Z
// Adapted bodies: the members of GHashSetBase and its entries from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e03450.h"

// The insert for a key. It is compared. The compiler also writes the grow function of this table here; it does not
// match the image and is not claimed.
template void HashTypes_e03450::Table::BaseType::Add(void*, const HashTypes_e03450::Table::ValueType&);
