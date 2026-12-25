// Source exposure: mixed (pnggroup/libpng@413ed282, the published source of the bundled PNG library; the pinned image listing).
// Code origin: altered from pngwrite.c of libpng 1.2.18; the member offsets are checked against the pinned image listing.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_set_compression_level, png_set_compression_mem_level, png_set_compression_strategy, png_set_write_status_fn: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1197310.h"

extern "C" void png_set_compression_level(png_structp png_ptr, int level);  // compared: 0x11992c0
extern "C" void png_set_compression_mem_level(png_structp png_ptr, int mem_level);  // compared: 0x11992e0
extern "C" void png_set_compression_strategy(png_structp png_ptr, int strategy);  // compared: 0x1199340
extern "C" void png_set_write_status_fn(png_structp png_ptr, png_write_status_ptr write_row_fn);  // compared: 0x1199d30
