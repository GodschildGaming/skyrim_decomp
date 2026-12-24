// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x12b150 std::_Ptr_base<void>::_Move_construct_from<MarketplaceEvent::make_EventHandlerEnabler>
// CI hash: 0x12b150 ??$_Move_construct_from@Umake_EventHandlerEnabler@MarketplaceEvent@@@?$_Ptr_base@X@std@@IEAAX$$QEAV?$_Ptr_base@Umake_EventHandlerEnabler@MarketplaceEvent@@@1@@Z
// Adapted bodies: none.
#include "StdSharedMove12b150.h"

// Takes over the pointer and the reference block of another shared pointer and leaves that one empty.
// guess: which one of the two moves next to the enabler's reference block this address is.
template void std::_Ptr_base<void>::_Move_construct_from<MarketplaceEvent::make_EventHandlerEnabler>(std::_Ptr_base<MarketplaceEvent::make_EventHandlerEnabler>&&);
