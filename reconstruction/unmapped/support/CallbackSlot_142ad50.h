// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CallbackSlot_142ad50, Set, callback, a_callback: GUESS(low) STANDIN
// bnet::BaseCallback: EXE_RTTI; that the callback is one is a guess
// bnet::UniquePtr: declared and labelled in the included header
#pragma once

#include "UniquePtr.h"

namespace bnet
{
class BaseCallback;
}

extern template bnet::UniquePtr<bnet::BaseCallback>& bnet::UniquePtr<bnet::BaseCallback>::operator=(bnet::UniquePtr<bnet::BaseCallback>&&) noexcept;  // instance at 0x14289c0

// Keeps a callback.
class CallbackSlot_142ad50
{
public:
    void Set(bnet::UniquePtr<bnet::BaseCallback> a_callback);

    bnet::UniquePtr<bnet::BaseCallback> callback;  // 00
};
