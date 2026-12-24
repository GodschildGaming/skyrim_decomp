// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x12b0d0 std::_Ptr_base<MarketplaceEvent::make_EventHandlerEnabler>::_Move_construct_from<MarketplaceEvent::make_EventHandlerEnabler>
// CI hash: 0x12b0d0 ??$_Move_construct_from@Umake_EventHandlerEnabler@MarketplaceEvent@@@?$_Ptr_base@Umake_EventHandlerEnabler@MarketplaceEvent@@@std@@IEAAX$$QEAV01@@Z
// Adapted bodies: none.
#include "StdSharedMove12b0d0.h"

// Takes over the pointer and the reference block of another shared pointer and leaves that one empty.
// guess: which one of the two moves next to the enabler's reference block this address is.
template void std::_Ptr_base<MarketplaceEvent::make_EventHandlerEnabler>::_Move_construct_from<MarketplaceEvent::make_EventHandlerEnabler>(std::_Ptr_base<MarketplaceEvent::make_EventHandlerEnabler>&&);
