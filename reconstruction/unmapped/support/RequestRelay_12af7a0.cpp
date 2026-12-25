// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12af7a0 RequestRelay_12af7a0<1>::Post
// CI hash: 0x12af7a0 ?Post@?$RequestRelay_12af7a0@$00@@QEAAXAEAVRelayedRequest_12af7a0@@@Z
// 0x12af820 RequestRelay_12af7a0<2>::Post
// CI hash: 0x12af820 ?Post@?$RequestRelay_12af7a0@$01@@QEAAXAEAVRelayedRequest_12af7a0@@@Z
// Adapted bodies: none.
#include "RequestRelay_12af7a0.h"

#include <utility>

// Hands the parts of a request that it owns to the target, and releases what the request holds when done.
template <int Use>
inline void RequestRelay_12af7a0<Use>::Send(RelayedRequest_12af7a0 a_request)
{
    target->Deliver(a_request.context, a_request.held.object, a_request.unk18, &a_request.unk20);
}

// Moves the request into the sending call.
template <int Use>
void RequestRelay_12af7a0<Use>::Post(RelayedRequest_12af7a0& a_request)
{
    Send(std::move(a_request));
}

template void RequestRelay_12af7a0<1>::Post(RelayedRequest_12af7a0&);
template void RequestRelay_12af7a0<2>::Post(RelayedRequest_12af7a0&);
