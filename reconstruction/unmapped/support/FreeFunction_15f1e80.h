// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f1e80, Callback_15f1e80, List_15f1e80, end_15f1e80, begin_15f1e80, limit_15f1e80, Owner_15f1e80, unknown_15f1e80, callbacks_15f1e80, Grow_15f1e80: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>
#include <new>

using Callback_15f1e80 = std::function<void()>;

struct List_15f1e80 {
    Callback_15f1e80* begin_15f1e80;
    Callback_15f1e80* end_15f1e80;
    Callback_15f1e80* limit_15f1e80;
};

struct Owner_15f1e80 {
    std::uint8_t unknown_15f1e80[0x78];
    List_15f1e80 callbacks_15f1e80;
};

void Grow_15f1e80(List_15f1e80*, Callback_15f1e80*, const Callback_15f1e80*);

void Function15f1e80(Owner_15f1e80* owner, Callback_15f1e80 callback);  // compared: 0x15f1e80
