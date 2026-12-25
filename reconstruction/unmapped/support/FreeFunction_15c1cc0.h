// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c1cc0, Items15c1cc0, populate15c1cc0, notify15c1cc0: GUESS(low)
#pragma once

#include <vector>

using Items15c1cc0 = std::vector<void*>;
void populate15c1cc0(Items15c1cc0*, unsigned long long, void**);
extern "C" void (*notify15c1cc0)(unsigned, Items15c1cc0*);

void Function15c1cc0(unsigned event, void* item);  // compared: 0x15c1cc0
