// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x133a5f0 RequestPost_133a5f0<1>::Post
// CI hash: 0x133a5f0 ?Post@?$RequestPost_133a5f0@$00@@QEAAXAEAVPostedRequest_133a5f0@@@Z
// 0x133a660 RequestPost_133a5f0<2>::Post
// CI hash: 0x133a660 ?Post@?$RequestPost_133a5f0@$01@@QEAAXAEAVPostedRequest_133a5f0@@@Z
// Adapted bodies: none.
#include "RequestPost_133a5f0.h"

#include <utility>

// Sends the parts of a request that it owns, and releases what the request holds when done.
inline void SendOwned(PostedRequest_133a5f0 a_request, const char* a_text)
{
    Send_133a5f0::Deliver(a_request.context, a_request.held.object, a_request.unk18, &a_request.unk20, a_text);
}

// Moves the request into the sending call.
template <int Use>
void RequestPost_133a5f0<Use>::Post(PostedRequest_133a5f0& a_request)
{
    SendOwned(std::move(a_request), kText);
}

template void RequestPost_133a5f0<1>::Post(PostedRequest_133a5f0&);
template void RequestPost_133a5f0<2>::Post(PostedRequest_133a5f0&);
