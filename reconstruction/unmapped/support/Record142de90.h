// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the text members and their constructor come from the included header of the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0)
// SPDX-License-Identifier: CC0-1.0
// Record142de90, Record142de90::Create, text000, text048, text0A8, flag1C8: GUESS(low) STANDIN; the class is not identified
// InlineText134ddb0, gGlobalAllocFn: GUESS(low); declared in the included headers
#pragma once

#include <cstddef>

#include "FreeFunction_14261c0.h"
#include "Obj134ddb0_134ddb0.h"

// Three texts and a flag. The capacities follow from the offsets.
struct Record142de90
{
    // Starts with every text empty and the flag cleared.
    Record142de90() : flag1C8(false) {}

    // Makes an empty record in memory from the global hook.
    static Record142de90* Create();  // compared: 0x142de90

    InlineText134ddb0<0x20> text000;  // 000 (size 0x48)
    InlineText134ddb0<0x38> text048;  // 048 (size 0x60)
    InlineText134ddb0<0xF8> text0A8;  // 0A8 (size 0x120)
    bool                    flag1C8;  // 1C8
};
static_assert(offsetof(Record142de90, text048) == 0x048, "Record142de90::text048 offset");
static_assert(offsetof(Record142de90, text0A8) == 0x0A8, "Record142de90::text0A8 offset");
static_assert(offsetof(Record142de90, flag1C8) == 0x1C8, "Record142de90::flag1C8 offset");
static_assert(sizeof(Record142de90) == 0x1D0, "Record142de90 size");
