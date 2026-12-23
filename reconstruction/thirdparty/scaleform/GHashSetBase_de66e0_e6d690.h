// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted (bodies named below) and checked against the pinned image listing; another instantiation of the template in thirdparty/scaleform/GHashSetBase_de66e0.h.
// Adapted bodies: GHashSetBase::CheckExpand and Add from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:375 and :524 (MIT); CachedNode_de66e0 from include/RE/G/GHashsetCachedNodeEntry.h:15 to :51 (MIT); the node's from include/RE/G/GHashNode.h:59 and :64 (MIT). The same bodies also appear in powerof3/CommonLibSSE@654e55f (GPL-3.0). No code was adapted from the fork.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GHashSetBase_de66e0: GUESS(low) STANDIN; the community GHashSetBase with an address suffix
// Keye6d690, Cachede6d690, unk00, unk08, unk0A, unk0B, unk0C, unk0D: GUESS(low); the fields its caller 0xe6f580 hashes
#pragma once

#include <cstdint>

#include "GHashSetBase_de66e0.h"

// guess: an object of a cache; the set keeps pointers to them.
class Cachede6d690;

// What the set of 0xe6d690 finds its objects by.
struct Keye6d690
{
    void*         unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t  unk0A;  // 0A
    std::uint8_t  unk0B;  // 0B
    std::uint8_t  unk0C;  // 0C
    std::uint8_t  unk0D[3];  // 0D
};
static_assert(sizeof(Keye6d690) == 0x10, "the value follows the key");

using Nodee6d690 = GHashNode_de66e0<Keye6d690, Cachede6d690*>;
static_assert(sizeof(GHashSetBase_de66e0<Nodee6d690>::Entry) == 0x28, "the size of an entry");

// Its SetRawCapacity is at 0xe736a0.
extern template class GHashSetBase_de66e0<Nodee6d690>;  // compared: 0xe6d690
