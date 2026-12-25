// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerf241d0, Ownerf241d0::Functionf241d0, Objectf241d0, Dataf241d0, unk00, unk34, unk40: GUESS(low) STANDIN; only what the code uses is declared
// kModeCount, kExcludedMode, PairNumberf241d0, kPair00, kPair01, kPair02, kPair04, kPair11, kPair12, kPair14, kPair22, kPair24, kPair44, kExcludedPair, PairKey, a_first, a_second, a_low, a_high, first, second, low, high: GUESS(low)
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

struct Dataf241d0
{
    std::uint8_t unk00[52];    // 00
    std::int32_t unk34;        // 34
};
static_assert(offsetof(Dataf241d0, unk34) == 0x34, "unk34 offset");

struct Objectf241d0
{
    std::uint8_t unk00[64];    // 00
    Dataf241d0*  unk40;        // 40
};
static_assert(offsetof(Objectf241d0, unk40) == 0x40, "unk40 offset");

// guess: the values read from unk34 are modes below kModeCount.
constexpr std::int32_t kModeCount = 5;
constexpr std::int32_t kExcludedMode = 3;

// guess: the numbers of the unordered pairs of modes. kPairAB is the pair of modes A and B; kExcludedPair is any pair
// that holds kExcludedMode.
enum PairNumberf241d0 : std::int32_t
{
    kPair00 = 0,
    kPair01 = 1,
    kPair02 = 2,
    kPair04 = 3,
    kPair11 = 4,
    kPair12 = 5,
    kPair14 = 6,
    kPair22 = 7,
    kPair24 = 8,
    kPair44 = 9,
    kExcludedPair = 10
};

// One number for an ordered pair of modes.
constexpr std::uint32_t PairKey(std::int32_t a_low, std::int32_t a_high)
{
    return static_cast<std::uint32_t>(a_low * kModeCount + a_high);
}

// Only the compared function is declared; the class that owns it is not known.
class Ownerf241d0
{
public:
    // guess: numbers the unordered pair of the two objects' modes: kExcludedPair when either is kExcludedMode, the
    // number of the pair from kPair00 to kPair44 when it is listed, and kPair00 also for any other pair.
    static std::int32_t Functionf241d0(const Objectf241d0* a_first, const Objectf241d0* a_second);  // compared: 0xf241d0
};
