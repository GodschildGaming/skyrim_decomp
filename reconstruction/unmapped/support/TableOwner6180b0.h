// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x533200 (reconstruction/skyrim_shared/quest/BGSStoryEventManager_533200.cpp) with the table of UIntMap12035d0_12035d0.h; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TableOwner6180b0, TableOwner6180b0::GetValue, unk000, table, a_key: GUESS(low) STANDIN; the owner is not known, only the place of the table
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/UIntMap12035d0_12035d0.h"

class TableOwner6180b0
{
public:
    std::uint32_t GetValue(std::uint32_t a_key) const;  // compared: 0x6180b0

    std::uint8_t   unk000[0x158];  // 000
    UIntMap12035d0 table;          // 158
};
static_assert(offsetof(TableOwner6180b0, table) == 0x158, "TableOwner6180b0::table offset");
