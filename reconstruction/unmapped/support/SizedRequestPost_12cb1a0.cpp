// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12cb1a0 SizedRequestPost_12cb1a0<1>::Post
// CI hash: 0x12cb1a0 ?Post@?$SizedRequestPost_12cb1a0@$00@@QEAAXAEAV?$SizedRequest_12cb1a0@$00@@@Z
// 0x12cb220 SizedRequestPost_12cb1a0<2>::Post
// CI hash: 0x12cb220 ?Post@?$SizedRequestPost_12cb1a0@$01@@QEAAXAEAV?$SizedRequest_12cb1a0@$01@@@Z
// Adapted bodies: none.
#include "SizedRequestPost_12cb1a0.h"

#include <utility>

// Sends the text of a request that it owns together with its length.
template <int Use>
inline void SendOwned(SizedRequest_12cb1a0<Use> a_request)
{
    SizedSend_12cb1a0::Deliver(a_request.context, a_request.text, SizedSend_12cb1a0::LengthOf(a_request.text), &a_request.unk20);
}

// Moves the request into the sending call.
template <int Use>
void SizedRequestPost_12cb1a0<Use>::Post(SizedRequest_12cb1a0<Use>& a_request)
{
    SendOwned(std::move(a_request));
}

template void SizedRequestPost_12cb1a0<1>::Post(SizedRequest_12cb1a0<1>&);
template void SizedRequestPost_12cb1a0<2>::Post(SizedRequest_12cb1a0<2>&);
