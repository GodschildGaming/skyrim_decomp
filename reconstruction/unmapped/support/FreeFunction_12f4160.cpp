// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f4160 Function12f4160::Function12f4160
// Adapted bodies: none.

#include "FreeFunction_12f4160.h"

// Copy-constructs a Function12f4160 record and its nested string subobject.
Function12f4160::Function12f4160(const Function12f4160& a_other)
    : field00(a_other.field00),
      field08(a_other.field08),
      field10(a_other.field10),
      field18(a_other.field18),
      sub20(a_other.sub20)
{}
