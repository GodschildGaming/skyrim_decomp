// Source exposure: mixed (the pinned image listing; libpng 1.2.18 source).
// Code origin: adapted from libpng 1.2.18 and checked against the pinned image listing.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11971c0 png_handle_as_unknown
// CI hash: 0x11971c0 ?png_handle_as_unknown@@YAHPEAUpng_struct_11971c0@@PEBE@Z
// Adapted bodies: png_handle_as_unknown, from pnggroup/libpng@413ed282 png.c:754 (Libpng).
#include "FreeFunction_11971c0.h"

#include <cstring>

// Returns how the application wants a chunk to be treated, or 0 when its name is not listed.
int png_handle_as_unknown(png_struct_11971c0* png_ptr, const std::uint8_t* chunk_name)
{
    // NOTE: original quirk: a single null pointer is not caught here and is used below.
    if ((png_ptr == nullptr && chunk_name == nullptr) || png_ptr->num_chunk_list <= 0) {
        return 0;
    }
    const std::uint8_t* p = png_ptr->chunk_list + png_ptr->num_chunk_list * 5 - 5;
    for (int i = png_ptr->num_chunk_list; i; i--, p -= 5) {
        if (!std::memcmp(chunk_name, p, 4)) {
            return p[4];
        }
    }
    return 0;
}
