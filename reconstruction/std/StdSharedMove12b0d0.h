// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceEvent::make_EventHandlerEnabler: EXE_RTTI; from the reference block whose constructor 0x12b0f0 follows this function
// StdSharedMove12b0d0: GUESS(low); names the unit
#pragma once

#include <memory>

namespace MarketplaceEvent
{
    struct make_EventHandlerEnabler;
}

// The pointer whose move is compared.
struct StdSharedMove12b0d0
{
    using Target = MarketplaceEvent::make_EventHandlerEnabler;
};
