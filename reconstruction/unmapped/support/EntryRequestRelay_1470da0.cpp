// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1470da0 EntryRequestRelay_1470da0<1>::Post
// CI hash: 0x1470da0 ?Post@?$EntryRequestRelay_1470da0@$00@@QEAAXAEAVEntryRequest_1470da0@@@Z
// 0x1470e20 EntryRequestRelay_1470da0<2>::Post
// CI hash: 0x1470e20 ?Post@?$EntryRequestRelay_1470da0@$01@@QEAAXAEAVEntryRequest_1470da0@@@Z
// Adapted bodies: none.
#include "EntryRequestRelay_1470da0.h"

#include <utility>

// Hands a request that it owns to the target.
template <int Use>
inline void EntryRequestRelay_1470da0<Use>::Send(EntryRequest_1470da0 a_request)
{
    target->Deliver(a_request);
}

// Moves the request into the sending call.
template <int Use>
void EntryRequestRelay_1470da0<Use>::Post(EntryRequest_1470da0& a_request)
{
    Send(std::move(a_request));
}

template void EntryRequestRelay_1470da0<1>::Post(EntryRequest_1470da0&);
template void EntryRequestRelay_1470da0<2>::Post(EntryRequest_1470da0&);
