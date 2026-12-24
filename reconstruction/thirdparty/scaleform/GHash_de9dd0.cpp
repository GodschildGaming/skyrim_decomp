// Source exposure: mixed (community headers; the 2013 symbol map; the pinned image listing).
// Code origin: stamped as a twin of this author's own unit for 0xde9b70 (thirdparty/scaleform/GHash_de9b70); same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde9dd0 GHash::Find
// CI hash: 0xde9dd0 ?Find@?$GHash@_KVGString@@@@QEAA?AUiterator@?$GHashSetBase_de9b70@U?$GHashNode@_KVGString@@@@V?$GFixedSizeHash@_K@@@@AEB_K@Z
// Adapted bodies: GHash::Find, GHashSetBase_de9b70::FindAlt, FindIndexAlt, FindIndexCore and GetEntry (E there), GHashsetCachedNodeEntry::IsEmpty and GetCachedHash, GHashNode::operator==, GFixedSizeHash::SDBM_Hash and GFixedSizeHash::operator() from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHash.h:175, GHashSetBase.h:437, :483, :493 and :576, GHashsetCachedNodeEntry.h:33 and :43, GHashNode.h:71 and GFixedSizeHash.h:10 and :20 (MIT).
#include "GHash_de9dd0.h"

// Looks up a pair of numbers in the owner's third map; the body is in the template.
template Map_de9dd0::iterator GHash<std::uint64_t, GString>::Find(const std::uint64_t&);
