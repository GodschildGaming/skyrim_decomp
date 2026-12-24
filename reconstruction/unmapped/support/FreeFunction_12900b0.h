// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item12900b0, lookup12900b0, query12900b0, Function12900b0, source: GUESS(low)
#pragma once

#include <memory>

struct Item12900b0;
std::shared_ptr<Item12900b0> lookup12900b0(void*);
unsigned query12900b0(Item12900b0*);

unsigned Function12900b0(void* source);
