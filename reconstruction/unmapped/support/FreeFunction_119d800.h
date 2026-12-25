// Source exposure: mixed (the pinned image listing; libpng 1.2.18 source).
// Code origin: adapted from pngrtran.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_do_gamma, png_do_gray_to_rgb, png_do_read_filler, png_do_read_intrapixel, png_do_read_invert_alpha, png_do_read_swap_alpha, png_do_rgb_to_gray, png_do_unpack: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_do_unshift, sig_bits: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1198da0.h"

void png_do_gamma(png_row_infop row_info, png_bytep row, png_bytep gamma_table, png_uint_16pp gamma_16_table,
    int gamma_shift);
void png_do_gray_to_rgb(png_row_infop row_info, png_bytep row);
void png_do_read_filler(png_row_infop row_info, png_bytep row, png_uint_32 filler, png_uint_32 flags);
void png_do_read_intrapixel(png_row_infop row_info, png_bytep row);
void png_do_read_invert_alpha(png_row_infop row_info, png_bytep row);
void png_do_read_swap_alpha(png_row_infop row_info, png_bytep row);
int png_do_rgb_to_gray(png_structp png_ptr, png_row_infop row_info, png_bytep row);
void png_do_unpack(png_row_infop row_info, png_bytep row);
void png_do_unshift(png_row_infop row_info, png_bytep row, png_color_8p sig_bits);
