// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function590bd0, item, List_590bd0, Populate_590bd0, list, mode, Dispatch_590bd0, code, flags: GUESS(low)
#pragma once

#include <vector>

using List_590bd0 = std::vector<void*>;
void Populate_590bd0(List_590bd0* list, unsigned mode, void** item);
void Dispatch_590bd0(unsigned code, List_590bd0* list, unsigned flags);

void Function590bd0(void* item);
