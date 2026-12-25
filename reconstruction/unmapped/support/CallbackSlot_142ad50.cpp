// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x142ad50 CallbackSlot_142ad50::Set
// CI hash: 0x142ad50 ?Set@CallbackSlot_142ad50@@QEAAXV?$UniquePtr@VBaseCallback@bnet@@@bnet@@@Z
// Adapted bodies: none.
#include "CallbackSlot_142ad50.h"

#include <utility>

// Takes a_callback over; the callback that was here is released.
void CallbackSlot_142ad50::Set(bnet::UniquePtr<bnet::BaseCallback> a_callback)
{
    callback = std::move(a_callback);
}
