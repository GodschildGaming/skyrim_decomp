// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1292cb0 Function1292cb0

#include "FreeFunction_1292cb0.h"

// Constructs a temporary Derived_1292cb0, parses a_input into it, and returns whether str80 is non-empty.
bool Function1292cb0(const void* a_input)
{
    Derived_1292cb0 obj;
    obj.Parse_1294f80(a_input);
    return obj.str80.size08 != 0u;
}
