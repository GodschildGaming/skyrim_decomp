// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: explicit instantiation of the standard library's std::function constructor over a std::bind result.
// Adapted from 0x11a640 (std/StdFunction11a640, own unit in a separate pull request), with the call signature and callable type of 0x11bb00 (std/StdBinder11bb00, pull request 3807).
// SPDX-License-Identifier: CC0-1.0
// UI_detailsPage: EXE_RTTI
// StdFunction11a690, Handler, Callable: GUESS(low)
#pragma once

#include "StdCallableCopyMove1.h"

class __single_inheritance UI_detailsPage;  // only named here; member pointers to it take 8 bytes in the callable

// The types behind the std::function table at 0x1b58368, as its RTTI spells them: a member function of
// UI_detailsPage bound to an object, with the three call arguments passed on in order.
struct StdFunction11a690
{
    using Handler = void (UI_detailsPage::*)(
        MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    using Callable = std::_Binder<std::_Unforced, Handler, UI_detailsPage*,
        const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&>;
};
