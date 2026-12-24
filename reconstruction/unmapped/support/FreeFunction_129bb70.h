// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Callback129bb70, Submit129bb70, Function129bb70: GUESS(low)
#pragma once

#include <functional>
#include <cstdint>

using Callback129bb70 = std::function<void()>;
std::int64_t Submit129bb70(void*, void*, Callback129bb70);
std::int64_t Function129bb70(void* owner, void* item, Callback129bb70 callback);
