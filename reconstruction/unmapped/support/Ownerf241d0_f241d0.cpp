// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf241d0 Ownerf241d0::Functionf241d0
// CI hash: 0xf241d0 ?Functionf241d0@Ownerf241d0@@SAHPEBUObjectf241d0@@0@Z
// Adapted bodies: none.
#include "Ownerf241d0_f241d0.h"

// guess: numbers the unordered pair of the two objects' modes: kExcludedPair when either is kExcludedMode, the
// number of the pair from kPair00 to kPair44 when it is listed, and kPair00 also for any other pair.
std::int32_t Ownerf241d0::Functionf241d0(const Objectf241d0* a_first, const Objectf241d0* a_second)
{
    const std::int32_t first = a_first->unk40->unk34;
    const std::int32_t second = a_second->unk40->unk34;
    if (first == kExcludedMode || second == kExcludedMode) {
        return kExcludedPair;
    }
    const std::int32_t low = std::min(first, second);
    const std::int32_t high = std::max(second, first);
    switch (PairKey(low, high)) {
    case PairKey(0, 1):
        return kPair01;
    case PairKey(0, 2):
        return kPair02;
    case PairKey(0, 4):
        return kPair04;
    case PairKey(1, 1):
        return kPair11;
    case PairKey(1, 2):
        return kPair12;
    case PairKey(1, 4):
        return kPair14;
    case PairKey(2, 2):
        return kPair22;
    case PairKey(2, 4):
        return kPair24;
    case PairKey(4, 4):
        return kPair44;
    case PairKey(0, 0):
        return kPair00;
    default:
        return kPair00;
    }
}
