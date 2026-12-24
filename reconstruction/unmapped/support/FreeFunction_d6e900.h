// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6e900, Dispatchd6e900: GUESS(low)
#pragma once

extern "C" void Dispatchd6e900(void*, void*, void*, void*, void*, unsigned, unsigned, unsigned, unsigned);

void Functiond6e900(void* context, void* source, void* destination, void* options, void* data,
                   unsigned width, unsigned height, unsigned stride, int mode);
