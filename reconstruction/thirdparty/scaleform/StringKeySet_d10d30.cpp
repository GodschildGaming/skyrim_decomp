// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG files cited below).
// Code origin: adapted (FindIndex, in the header) from the cited CommonLibSSE-NG bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd10d30 StringKeySet<Valued10d30>::FindIndex
// CI hash: 0xd10d30 ?FindIndex@?$StringKeySet@UValued10d30@@@@QEBA_JAEBQEAUGASStringNode@@@Z
// 0xd1c030 StringKeySet<Valued1c030>::FindIndex
// CI hash: 0xd1c030 ?FindIndex@?$StringKeySet@UValued1c030@@@@QEBA_JAEBQEAUGASStringNode@@@Z
// Adapted bodies: StringKeySet::FindIndex and FindIndexCore from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (GHashSetBase::FindIndex and FindIndexCore, MIT); the bodies stand in the header.
#include "StringKeySet_d10d30.h"

// Two sets that differ in the size of an entry.
template std::int64_t StringKeySet<Valued10d30>::FindIndex(GASStringNode* const&) const;
template std::int64_t StringKeySet<Valued1c030>::FindIndex(GASStringNode* const&) const;
