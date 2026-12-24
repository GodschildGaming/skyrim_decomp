// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NoneVariable: GUESS(low)
// The values the dispatchers share, for units that also build the "no value" object themselves.
#pragma once

#include "NativeFunctionValues.h"

namespace BSScript
{
    // The one "no value" object of the image; it is built on first use.
    inline const Variable& NoneVariable()
    {
        static Variable none;
        return none;
    }
}
