// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c1c10, Collect15c1c10, g_collect15c1c10: GUESS(low)
#pragma once

#include <vector>

using Collect15c1c10 = void (*)(unsigned, std::vector<void*>*);
extern "C" Collect15c1c10 g_collect15c1c10;

void Function15c1c10(unsigned id);
