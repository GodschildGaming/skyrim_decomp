// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from unmapped/support/Owner13c77d0_13c77d0, which makes the same object and returns it alone; the returned pair is written from the pinned image listing.
// 0x13c7480 SessionMaker13c7480::Function13c7480
// CI hash: 0x13c7480 ?Function13c7480@SessionMaker13c7480@@SA?AVOwnedSession13c7480@@AEBV?$shared_ptr@X@std@@00_K@Z
// Adapted bodies: Owner13c77d0::Function13c77d0 (reconstruction/unmapped/support/Owner13c77d0_13c77d0.cpp)
#include "SessionMaker13c7480.h"

// Allocates an object, initialises it from the arguments and returns it with the function that deletes it.
OwnedSession13c7480 SessionMaker13c7480::Function13c7480(
    const std::shared_ptr<void>& a_first,
    const std::shared_ptr<void>& a_second,
    const std::shared_ptr<void>& a_third,
    std::uint64_t a_p4)
{
    MadeSession13c7480* const session = static_cast<MadeSession13c7480*>(Global3356368::unk(sizeof(MadeSession13c7480)));
    return OwnedSession13c7480(session->Init_1437660(a_first, a_second, a_third, a_p4));
}
