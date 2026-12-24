// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function58c530, Prepare_58c530, Dispatch_58c530, Item_58c530: GUESS(low)
#pragma once

#include <vector>

struct Item_58c530;
void Prepare_58c530(Item_58c530* item);
void Dispatch_58c530(unsigned kind, std::vector<void*>* items, unsigned flags);

void Function58c530(Item_58c530* item);
