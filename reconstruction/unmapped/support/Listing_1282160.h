// Source exposure: mixed (the pinned image listing; CrashLogger PDB names in the included FixedVector1281c90.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Listing_1282160, texts, unk80, unk90: GUESS(low) STANDIN
// Texts1281c90, Optional1277fb0: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVector1281c90.h"
#include "Optional1277fb0.h"

// Defined in FixedVector1281c90.cpp.
extern template Texts1281c90::~FixedVector1281c90();

// A list of texts and two values that may be absent.
class Listing_1282160
{
public:
    ~Listing_1282160();

    Texts1281c90                   texts;  // 00
    Optional1277fb0<std::uint64_t> unk80;  // 80
    Optional1277fb0<std::uint64_t> unk90;  // 90
};
static_assert(offsetof(Listing_1282160, unk80) == 0x80, "Listing_1282160::unk80 offset");
static_assert(offsetof(Listing_1282160, unk90) == 0x90, "Listing_1282160::unk90 offset");
