// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12da120, allocate12da120, initialize12da120: GUESS(low)
#pragma once

#include <memory>

extern "C" void* (*allocate12da120)(unsigned);
extern "C" void* initialize12da120(void*, std::shared_ptr<void>, void*, void*, void*);

void* Function12da120(const std::shared_ptr<void>* source, void* first, void* second, void* third);
