// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x15e4130 MakeHandlerEnabler
// CI hash: 0x15e4130 ?MakeHandlerEnabler@@YA?AV?$shared_ptr@Vmake_EventHandlerEnabler@MarketplaceEvent@@@std@@XZ
// 0x12ace0 std::make_shared<MarketplaceEvent::make_EventHandlerEnabler>
// CI hash: 0x12ace0 ??$make_shared@Vmake_EventHandlerEnabler@MarketplaceEvent@@$$V@std@@YA?AV?$shared_ptr@Vmake_EventHandlerEnabler@MarketplaceEvent@@@0@XZ
#include "MarketplaceEvent_15e4130.h"

// Creates an enabler that is not registered for any event yet.
std::shared_ptr<MarketplaceEvent::make_EventHandlerEnabler> MakeHandlerEnabler()
{
    return std::make_shared<MarketplaceEvent::make_EventHandlerEnabler>();
}

template std::shared_ptr<MarketplaceEvent::make_EventHandlerEnabler> std::make_shared<MarketplaceEvent::make_EventHandlerEnabler>();
