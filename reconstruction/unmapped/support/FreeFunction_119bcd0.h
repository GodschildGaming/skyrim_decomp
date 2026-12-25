// Source exposure: mixed (the pinned image listing; libpng 1.2.18 source).
// Code origin: adapted from pngrtran.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_build_grayscale_palette, png_do_background, gamma_16, png_do_chop, png_do_dither, dither_lookup, png_do_expand, trans_value, png_do_expand_palette: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1198da0.h"

void png_build_grayscale_palette(int bit_depth, png_colorp palette);
void png_do_background(png_row_infop row_info, png_bytep row, png_color_16p trans_values,
    png_color_16p background , png_color_16p background_1, png_bytep gamma_table, png_bytep gamma_from_1,
    png_bytep gamma_to_1, png_uint_16pp gamma_16, png_uint_16pp gamma_16_from_1, png_uint_16pp gamma_16_to_1,
    int gamma_shift);
void png_do_chop(png_row_infop row_info, png_bytep row);
void png_do_dither(png_row_infop row_info, png_bytep row, png_bytep palette_lookup,
    png_bytep dither_lookup);
void png_do_expand(png_row_infop row_info, png_bytep row, png_color_16p trans_value);
void png_do_expand_palette(png_row_infop row_info, png_bytep row, png_colorp palette, png_bytep trans,
    int num_trans);
