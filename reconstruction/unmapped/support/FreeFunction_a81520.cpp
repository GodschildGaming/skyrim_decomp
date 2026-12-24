// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa81520 Functiona81520
// Adapted bodies: none.
#include "FreeFunction_a81520.h"

// Resolve linked values for kinds six and seven and mark other results missing.
Result_a81520* Functiona81520(const Input_a81520* input, Result_a81520* result)
{
    if ((input->kind == 6 || input->kind == 7) && input->link) {
        result->value = **input->link;
        result->missing = false;
        return result;
    }

    result->value = nullptr;
    result->missing = true;
    return result;
}
