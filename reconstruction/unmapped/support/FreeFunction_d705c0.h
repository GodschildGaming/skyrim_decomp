// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the merged 0xd70510 (unmapped/support/FreeFunction_d70510), whose entry class it uses; this one stores no first argument.
// SPDX-License-Identifier: CC0-1.0
// Functiond705c0, a_self, a_taggedPtr: GUESS(low)
// TaggedEntryd70510: GUESS(low); from unmapped/support/FreeFunction_d70510.h, labelled there; both constructors set the same function table
#pragma once

#include <cstdint>

#include "FreeFunction_d70510.h"

TaggedEntryd70510* Functiond705c0(TaggedEntryd70510* a_self, const std::uintptr_t* a_taggedPtr);  // compared: 0xd705c0
