// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d3f00, Object_13d3f00, Handle_13d3f00, g_key_13d3f00, prepare_13d3f00, extract_13d3f00, store_13d3f00: GUESS(low)
#pragma once

#include <memory>

struct Object_13d3f00;
using Handle_13d3f00 = std::shared_ptr<Object_13d3f00>;

extern const char g_key_13d3f00[];
void prepare_13d3f00(Handle_13d3f00);
void* extract_13d3f00(Object_13d3f00*);
void store_13d3f00(void*, const char*, void**);

void Function13d3f00(void* destination, Handle_13d3f00 source);  // compared: 0x13d3f00
