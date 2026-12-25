// Source exposure: mixed (the pinned image listing; libpng 1.2.18 source).
// Code origin: adapted from libpng 1.2.18 and checked against the pinned image listing.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Adapted bodies: png_handle_as_unknown, from pnggroup/libpng@413ed282 png.c:754 (Libpng).
// png_handle_as_unknown, num_chunk_list, chunk_list, png_ptr, chunk_name, i, p: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_struct_11971c0, unk000: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The part of the library's main struct that is used here.
struct png_struct_11971c0
{
    std::uint8_t unk000[0x3F8];   // 000
    int          num_chunk_list;  // 3F8
    // Five bytes for each chunk: the name and how to treat the chunk.
    std::uint8_t* chunk_list;  // 400
};
static_assert(offsetof(png_struct_11971c0, num_chunk_list) == 0x3F8, "num_chunk_list offset");
static_assert(offsetof(png_struct_11971c0, chunk_list) == 0x400, "chunk_list offset");

int png_handle_as_unknown(png_struct_11971c0* png_ptr, const std::uint8_t* chunk_name);
