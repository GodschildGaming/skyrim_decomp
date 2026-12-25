// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13b1ae0 KindRequest_13b1ae0::Create
// CI hash: 0x13b1ae0 ?Create@KindRequest_13b1ae0@@SAPEAV1@AEAVSession13b1ae0@@AEBHPEAVCallback13b1ae0@@@Z
// Adapted bodies: none.
#include "KindRequest_13b1ae0.h"

// Makes a request for the given number.
KindRequest_13b1ae0* KindRequest_13b1ae0::Create(Session13b1ae0& a_session, const std::int32_t& a_kind, Callback13b1ae0* a_callback)
{
    return NewFromHook13b1ae0<KindRequest_13b1ae0>(a_session, a_kind, a_callback);
}
