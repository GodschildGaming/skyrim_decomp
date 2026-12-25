// Source exposure: mixed (pnggroup/libpng@413ed282, the published source of the bundled PNG library; the pinned image listing).
// Code origin: altered from pngwrite.c of libpng 1.2.18; the member offsets are checked against the pinned image listing.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// 0x11992c0 png_set_compression_level
// CI hash: 0x11992c0 png_set_compression_level
// 0x11992e0 png_set_compression_mem_level
// CI hash: 0x11992e0 png_set_compression_mem_level
// 0x1199340 png_set_compression_strategy
// CI hash: 0x1199340 png_set_compression_strategy
// 0x1199d30 png_set_write_status_fn
// CI hash: 0x1199d30 png_set_write_status_fn
// Adapted bodies: png_set_compression_level, png_set_compression_mem_level, png_set_compression_strategy, png_set_write_status_fn, from pngwrite.c (pnggroup/libpng@413ed282, Libpng)
#include "FreeFunction_11992c0.h"

// Sets the compression level and marks it as chosen by the caller; does nothing without a state.
void png_set_compression_level(png_structp png_ptr, int level)
{
    if (png_ptr == nullptr) {
        return;
    }
    png_ptr->flags |= PNG_FLAG_ZLIB_CUSTOM_LEVEL;
    png_ptr->zlib_level = level;
}

// Sets the memory level of the compression and marks it as chosen by the caller; does nothing without a state.
void png_set_compression_mem_level(png_structp png_ptr, int mem_level)
{
    if (png_ptr == nullptr) {
        return;
    }
    png_ptr->flags |= PNG_FLAG_ZLIB_CUSTOM_MEM_LEVEL;
    png_ptr->zlib_mem_level = mem_level;
}

// Sets the compression strategy and marks it as chosen by the caller; does nothing without a state.
void png_set_compression_strategy(png_structp png_ptr, int strategy)
{
    if (png_ptr == nullptr) {
        return;
    }
    png_ptr->flags |= PNG_FLAG_ZLIB_CUSTOM_STRATEGY;
    png_ptr->zlib_strategy = strategy;
}

// Sets the function to call after each row that is written; does nothing without a state.
void png_set_write_status_fn(png_structp png_ptr, png_write_status_ptr write_row_fn)
{
    if (png_ptr == nullptr) {
        return;
    }
    png_ptr->write_row_fn = write_row_fn;
}
