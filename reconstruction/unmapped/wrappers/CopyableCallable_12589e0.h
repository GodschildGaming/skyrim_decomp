// Source exposure: mixed (the pinned image listing and its run-time type information; through CopyableCallable.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallableCapture, captured: GUESS(low) STANDIN; what a callable holds is one pointer of unknown type. The number tells the callables apart.
#pragma once

#include <cstdint>

#include "CopyableCallable.h"

namespace bnet_callable
{
    template <std::uint32_t Number>
    struct CallableCapture
    {
        void* captured;  // 00
    };
}
