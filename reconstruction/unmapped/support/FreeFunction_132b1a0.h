// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function132b1a0, Callback132b1a0, Submit132b1a0: GUESS(low)
#pragma once

#include <functional>

using Callback132b1a0 = std::function<void()>;
void* Submit132b1a0(void*, bool, Callback132b1a0);

void* Function132b1a0(void* context, Callback132b1a0 callback);
