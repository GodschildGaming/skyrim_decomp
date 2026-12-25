// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe7c510 GHashSetBase::Add, HashTypes_e7c510::Table
// CI hash: 0xe7c510 ??$Add@G@?$GHashSetBase@GV?$GFixedSizeHash@G@@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@GV?$GFixedSizeHash@G@@@@@@QEAAXPEAXAEBG@Z
// 0xe7cd50 GHashSetBase::Add, with a known hash, HashTypes_e7c510::Table
// CI hash: 0xe7cd50 ??$Add@G@?$GHashSetBase@GV?$GFixedSizeHash@G@@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@GV?$GFixedSizeHash@G@@@@@@QEAAXPEAXAEBG_K@Z
// Adapted bodies: the members of GHashSetBase and its entries from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_e7c510.h"

// The insert for a key. It is compared, and the other compared functions are reached from it. The compiler also writes
// the grow function of this table here; it does not match the image and is not claimed.
template void HashTypes_e7c510::Table::BaseType::Add(void*, const HashTypes_e7c510::Table::ValueType&);
