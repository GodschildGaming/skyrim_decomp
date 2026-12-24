// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function132b110, Callback_132b110, Register_132b110: GUESS(low)
#pragma once

#include <cstdint>

#include <functional>

using Callback_132b110 = std::function<void()>;
extern void* Register_132b110(void*, int, Callback_132b110);

void* Function132b110(void* owner, Callback_132b110 callback);
