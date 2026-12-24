// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function128ff90, Resolve128ff90, Query128ff90: GUESS(low)
#pragma once

#include <memory>

std::shared_ptr<void> Resolve128ff90(void*);
unsigned Query128ff90(void*);

unsigned Function128ff90(void* source);
