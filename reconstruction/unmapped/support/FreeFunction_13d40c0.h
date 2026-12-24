// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d40c0, Item_13d40c0, GetId_13d40c0, Valid_13d40c0, Resolve_13d40c0, property_13d40c0, Write_13d40c0, output, item, id, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <memory>

struct Item_13d40c0;
unsigned GetId_13d40c0(Item_13d40c0*);
bool Valid_13d40c0(unsigned);
void* Resolve_13d40c0(unsigned);
extern const char property_13d40c0[];
void Write_13d40c0(void*, const char*, void**);

void Function13d40c0(void* output, std::shared_ptr<Item_13d40c0> item);
