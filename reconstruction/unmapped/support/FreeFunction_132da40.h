// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function132da40, Callback_132da40, Forward_132da40: GUESS(low)
#pragma once

#include <functional>

using Callback_132da40 = std::function<void()>;
void* Forward_132da40(void* context, void* item, Callback_132da40 callback);

void* Function132da40(void* context, void* item, Callback_132da40 callback);  // compared: 0x132da40
