// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13b35f0 SessionRequest_13b35f0::Create
// CI hash: 0x13b35f0 ?Create@SessionRequest_13b35f0@@SAPEAV1@AEBVCallbackState130e150@@$$QEAV?$UniquePtr@VBaseCallback@bnet@@@bnet@@@Z
// Adapted bodies: none.
#include "SessionRequest_13b35f0.h"

#include <utility>

// Makes the request in memory from the program's global hook. It gets a copy of the state and takes the callback over.
SessionRequest_13b35f0* SessionRequest_13b35f0::Create(const CallbackState130e150& a_state, bnet::UniquePtr<bnet::BaseCallback>&& a_callback)
{
    return NewFromHook13b1ae0<SessionRequest_13b35f0>(a_state, std::move(a_callback));
}
