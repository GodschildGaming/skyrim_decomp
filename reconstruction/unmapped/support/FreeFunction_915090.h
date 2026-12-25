// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged 0x956d10 (unmapped/support/FreeFunction_956d10), whose value type and callees it uses; the input layout is this function's own.
// SPDX-License-Identifier: CC0-1.0
// Value956d10, Read956d10, g_key956d10: from unmapped/support/FreeFunction_956d10.h, labelled there
// Function915090, a_input, value: GUESS(low)
// Input915090, unk00, owner, flags, object: GUESS(low) STANDIN; only the script value held at 0x18 is read
#pragma once

#include <cstddef>

#include "FreeFunction_956d10.h"

// An object that holds a script value.
struct Input915090 {
    unsigned char unk00[0x18];  // 00
    void* owner;                // 18
    unsigned flags;             // 20
    void* object;               // 28
};
static_assert(offsetof(Input915090, owner) == 0x18, "Input915090::owner offset");
static_assert(offsetof(Input915090, flags) == 0x20, "Input915090::flags offset");
static_assert(offsetof(Input915090, object) == 0x28, "Input915090::object offset");

int Function915090(const Input915090* a_input);  // compared: 0x915090
