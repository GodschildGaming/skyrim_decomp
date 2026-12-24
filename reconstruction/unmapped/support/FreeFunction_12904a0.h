// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12904a0, source, Acquire12904a0, Query12904a0, object, sentinel12904a0: GUESS(low)
#pragma once

#include <memory>

std::shared_ptr<void> Acquire12904a0(void* source);
bool Query12904a0(void* object);
extern "C" void* sentinel12904a0;

bool Function12904a0(void* source);
