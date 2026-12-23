// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted (bodies named below) and checked against the pinned image listing; another instantiation of the template in thirdparty/scaleform/GHashSetBase_de66e0.h.
// Adapted bodies: GHashSetBase::CheckExpand and Add from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:375 and :524 (MIT); CachedNode_de66e0 from include/RE/G/GHashsetCachedNodeEntry.h:15 to :51 (MIT); the node's from include/RE/G/GHashNode.h:59 and :64 (MIT). The same bodies also appear in powerof3/CommonLibSSE@654e55f (GPL-3.0). No code was adapted from the fork.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GHashSetBase_de66e0: GUESS(low) STANDIN; the community GHashSetBase with an address suffix
// Keye9d440, Cachede9d440, unk00, unk08, unk0A, unk0B, unk0C, unk0D, unk0E, unk0F: GUESS(low); the fields its caller 0xe9e430 hashes
#pragma once

#include <cstdint>

#include "GHashSetBase_de66e0.h"

// guess: an object of a cache; the set keeps pointers to them.
class Cachede9d440;

// What the set of 0xe9d440 finds its objects by.
struct Keye9d440
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t  unk0A;  // 0A
    std::uint8_t  unk0B;  // 0B
    std::uint8_t  unk0C;  // 0C
    std::uint8_t  unk0D;  // 0D
    std::uint8_t  unk0E;  // 0E
    std::uint8_t  unk0F;  // 0F
};
static_assert(sizeof(Keye9d440) == 0x10, "the value follows the key");

using Nodee9d440 = GHashNode_de66e0<Keye9d440, Cachede9d440*>;
static_assert(sizeof(GHashSetBase_de66e0<Nodee9d440>::Entry) == 0x28, "the size of an entry");

// Its SetRawCapacity is at 0xea2540.
extern template class GHashSetBase_de66e0<Nodee9d440>;  // compared: 0xe9d440
