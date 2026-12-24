// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14599b0, Element_14599b0, Buffer_14599b0, unknown, first, last, limit, destroy_14599b0, g_enabled_14599b0, g_free_14599b0: GUESS(low)
#pragma once

#include <cstddef>

struct Element_14599b0 { unsigned char unknown[80]; };
struct Buffer_14599b0 {
    Element_14599b0* first;
    Element_14599b0* last;
    Element_14599b0* limit;
};

extern void destroy_14599b0(Element_14599b0*);
extern void* g_enabled_14599b0;
extern void (*g_free_14599b0)(void*);

void Function14599b0(Buffer_14599b0* buffer, Element_14599b0* data, std::size_t size, std::size_t capacity);
