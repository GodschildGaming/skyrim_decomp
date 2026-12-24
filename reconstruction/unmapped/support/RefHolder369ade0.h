// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefHolder369ade0, g_holder369ade0, held: GUESS(low) STANDIN; the global at 0x369ade0, which FreeFunction_15e0f30.h declares as the plain pointer g_current15e0f30
#pragma once

#include "FreeFunction_15e0f30.h"

// Holds one reference and gives it back at the end.
class RefHolder369ade0
{
public:
    constexpr RefHolder369ade0() : held(nullptr) {}
    ~RefHolder369ade0()
    {
        if (held) {
            HelperCf3270(held);
        }
    }

    RefObj15e0f30* held;  // 00
};

extern RefHolder369ade0 g_holder369ade0;
