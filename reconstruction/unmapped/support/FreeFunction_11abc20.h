// Source exposure: mixed (the pinned image listing; libpng 1.2.18 source).
// Code origin: adapted from pngwutil.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_do_write_interlace, png_save_int_32, buf, i, png_save_uint_32, png_write_IDAT, png_write_filtered_row, filtered_row, png_write_finish_row: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1198da0.h"

void png_do_write_interlace(png_row_infop row_info, png_bytep row, int pass);
void png_save_int_32(png_bytep buf, png_int_32 i);
void png_save_uint_32(png_bytep buf, png_uint_32 i);
void png_write_IDAT(png_structp png_ptr, png_bytep data, png_size_t length);
void png_write_filtered_row(png_structp png_ptr, png_bytep filtered_row);
void png_write_finish_row(png_structp png_ptr);
