// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item586370, current586370, Insert586370, Notify586370, Function586370: GUESS(low)
#pragma once

#include <vector>

struct Item586370;
extern Item586370* current586370;
void Insert586370(std::vector<Item586370*>*, unsigned long long, Item586370**);
void Notify586370(unsigned, const std::vector<Item586370*>*, unsigned);

void Function586370(Item586370* item);
