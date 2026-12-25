// Source exposure: mixed (the pinned image listing; libpng 1.2.18 source).
// Code origin: adapted from pngwtran.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_do_pack, png_do_shift, png_do_write_intrapixel, png_do_write_invert_alpha, png_do_write_swap_alpha: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1198da0.h"

void png_do_pack(png_row_infop row_info, png_bytep row, png_uint_32 bit_depth);
void png_do_shift(png_row_infop row_info, png_bytep row, png_color_8p bit_depth);
void png_do_write_intrapixel(png_row_infop row_info, png_bytep row);
void png_do_write_invert_alpha(png_row_infop row_info, png_bytep row);
void png_do_write_swap_alpha(png_row_infop row_info, png_bytep row);
