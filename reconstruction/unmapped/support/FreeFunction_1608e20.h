// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1608e20, Owner1608e20, Callback1608e20, prefix1608e20, callbacks1608e20: GUESS(low)
#pragma once

#include <functional>
#include <vector>

using Callback1608e20 = std::function<void()>;

struct Owner1608e20 {
    char prefix1608e20[0x78];
    std::vector<Callback1608e20> callbacks1608e20;
};

void Function1608e20(Owner1608e20* owner, Callback1608e20 callback);
