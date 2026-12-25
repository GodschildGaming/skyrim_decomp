// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from unmapped/support/Owner13c6bd0_13c6bd0, which makes the same object and returns it alone; the returned pair is written from the pinned image listing.
// 0x13c6880 SessionMaker13c6880::Function13c6880
// CI hash: 0x13c6880 ?Function13c6880@SessionMaker13c6880@@SA?AVOwnedSession13c6880@@AEBV?$shared_ptr@X@std@@00_K@Z
// Adapted bodies: Owner13c6bd0::Function13c6bd0 (reconstruction/unmapped/support/Owner13c6bd0_13c6bd0.cpp)
#include "SessionMaker13c6880.h"

// Allocates an object, initialises it from the arguments and returns it with the function that deletes it.
OwnedSession13c6880 SessionMaker13c6880::Function13c6880(
    const std::shared_ptr<void>& a_first,
    const std::shared_ptr<void>& a_second,
    const std::shared_ptr<void>& a_third,
    std::uint64_t a_p4)
{
    MadeSession13c6880* const session = static_cast<MadeSession13c6880*>(Global3356368::unk(sizeof(MadeSession13c6880)));
    return OwnedSession13c6880(session->Init_1437410(a_first, a_second, a_third, a_p4));
}
