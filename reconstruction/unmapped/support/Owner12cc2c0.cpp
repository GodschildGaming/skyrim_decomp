// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12cc2c0 Owner12cc2c0::Function12cc2c0
// CI hash: 0x12cc2c0 ?Function12cc2c0@Owner12cc2c0@@QEAAHPEBD@Z
#include "Owner12cc2c0.h"

// Adds the name to the list unless there was an error.
int Owner12cc2c0::Function12cc2c0(const char* a_name)
{
    const int error = Load();
    if (error == 0 && unk28) {
        Function12ceba0(unk28, a_name);
    }
    return error;
}
