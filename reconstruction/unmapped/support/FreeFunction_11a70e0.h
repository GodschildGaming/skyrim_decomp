// Source exposure: mixed (the pinned image listing; libpng 1.2.18 source).
// Code origin: adapted from pngtrans.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_do_bgr, png_do_invert, png_do_packswap, png_do_strip_filler, png_set_add_alpha, filler_loc, png_set_filler: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1198da0.h"

void png_do_bgr(png_row_infop row_info, png_bytep row);
void png_do_invert(png_row_infop row_info, png_bytep row);
void png_do_packswap(png_row_infop row_info, png_bytep row);
void png_do_strip_filler(png_row_infop row_info, png_bytep row, png_uint_32 flags);
void png_set_add_alpha(png_structp png_ptr, png_uint_32 filler, int filler_loc);
void png_set_filler(png_structp png_ptr, png_uint_32 filler, int filler_loc);
