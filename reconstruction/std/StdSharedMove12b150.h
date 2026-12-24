// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceEvent::make_EventHandlerEnabler: EXE_RTTI; from the reference block whose constructor 0x12b0f0 precedes this function
// StdSharedMove12b150: GUESS(low); names the unit
#pragma once

#include <memory>

#include "StdSharedMove12b0d0.h"

// The two pointers of the converting move that is compared.
struct StdSharedMove12b150
{
    using Source = StdSharedMove12b0d0::Target;
    using Target = void;  // guess: the type the enabler is handed out as is unknown
};
