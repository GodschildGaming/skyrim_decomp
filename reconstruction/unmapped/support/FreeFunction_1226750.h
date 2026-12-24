// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its matched twin 0x1226980 (reconstruction/skyrim_shared/tempeffects/Owner1226980.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1226750, Owner1226750, unk00, ref, a_owner: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4adbc0.h"

struct Owner1226750
{
    std::uint8_t unk00[0x30];  // 00
    RefObject* ref;            // 30
};
static_assert(offsetof(Owner1226750, ref) == 0x30, "ref offset");

void Function1226750(Owner1226750* a_owner);  // compared: 0x1226750
