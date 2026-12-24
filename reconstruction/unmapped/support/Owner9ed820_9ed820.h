// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0x9ed870 (unmapped/support/FreeFunction_9ed870), whose base and holder types are used.
// SPDX-License-Identifier: CC0-1.0
// Owner9ed820, Owner9ed820::~Owner9ed820, Owner9ed820::held: GUESS(low); the class is not identified
#pragma once

#include "FreeFunction_9ed870.h"

// Holds one counted reference behind the shared base.
struct Owner9ed820 : Base_9ed870
{
    ~Owner9ed820();  // compared: 0x9ed820

    Held_9ed870 held;  // 08
};
static_assert(sizeof(Owner9ed820) == 0x10, "Owner9ed820 size");
