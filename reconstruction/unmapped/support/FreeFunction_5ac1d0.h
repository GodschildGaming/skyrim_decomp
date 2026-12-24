// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ac1d0, Initialize5ac1d0, Collect5ac1d0, Entries5ac1d0: GUESS(low)
#pragma once

#include <vector>

using Entries5ac1d0 = std::vector<void*>;
void Initialize5ac1d0(unsigned, unsigned);
void Collect5ac1d0(unsigned, Entries5ac1d0*, unsigned);

void Function5ac1d0();  // compared: 0x5ac1d0
