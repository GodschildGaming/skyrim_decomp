// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function128fd20, Item128fd20, Lookup128fd20, Query128fd20: GUESS(low)
#pragma once

#include <memory>

struct Item128fd20;
std::shared_ptr<Item128fd20> Lookup128fd20(void* context);
unsigned Query128fd20(Item128fd20* item);

unsigned Function128fd20(void* context);
