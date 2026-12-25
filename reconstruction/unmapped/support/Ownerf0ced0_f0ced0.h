// Source exposure: mixed (binary-analysis of the pinned image; names from unmapped/wrappers/FreeFunction_f0cfe0.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerf0ced0, g_cpuInfo331da10, kNoFeatures, kBasic, kMmx, kBasicCmov, kMmxCmov, kSse, k3DNow, kHighestLeaf, kExtendedLeaf, kFeatureLeaf, kMmxBit, kCmovBit, kSseBit, kExecuteHandler, features: GUESS(low); the array is not yet defined in this repository
// Calleef0ced0, g_initf0cfe0, g_indexf0cfe0: from unmapped/wrappers/FreeFunction_f0cfe0.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "unmapped/wrappers/FreeFunction_f0cfe0.h"

// The four words that one processor identification query returns.
extern int g_cpuInfo331da10[4];

// guess: the values stored in g_indexf0cfe0, named for the processor features that select them.
constexpr std::int32_t kNoFeatures = 0;
constexpr std::int32_t kBasic = 1;
constexpr std::int32_t kMmx = 2;
constexpr std::int32_t kBasicCmov = 3;
constexpr std::int32_t kMmxCmov = 4;
constexpr std::int32_t kSse = 5;
constexpr std::int32_t k3DNow = 6;

// Query numbers of the processor identification intrinsic.
constexpr int kHighestLeaf = static_cast<int>(0x80000000u);
constexpr int kExtendedLeaf = static_cast<int>(0x80000001u);
constexpr int kFeatureLeaf = 1;

// Feature bits of the last word of the feature query.
constexpr int kCmovBit = 0x8000;
constexpr int kMmxBit = 0x800000;
constexpr int kSseBit = 0x2000000;

// The exception filter value that runs the handler.
constexpr int kExecuteHandler = 1;

// Empty: the compared function is a free function that main already declares; this class only names the unit.
class Ownerf0ced0
{
};
