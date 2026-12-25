// Source exposure: mixed (the pinned image listing; the included header unmapped/support/Object130a390.h, which draws on type names in the pinned image and on CrashLogger PDB names, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// PrimaryBase130a390, Slot06, flag10, flag11: from unmapped/support/Object130a390.h, labelled there
// Owner1465e50, unk18, unk60: GUESS(low) STANDIN; the class has no run-time type information, only what the function uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object130a390.h"

// guess: a job derived from PrimaryBase130a390. Its table is at 0x1b1cd40. Repository unit 0x1466690 has slot 02 on a
// view of its own without a table.
class Owner1465e50 : public PrimaryBase130a390
{
public:
    // True while flag11 is set and flag10 is not. In every other case true only when unk60 is null.
    bool Slot06() override;  // 06, compared: 0x1465e50

    std::uint64_t unk18[9];  // 18; nothing here reads them, they only keep the offsets
    void* unk60;             // 60
};
static_assert(offsetof(Owner1465e50, unk60) == 0x60, "Owner1465e50::unk60 offset");
