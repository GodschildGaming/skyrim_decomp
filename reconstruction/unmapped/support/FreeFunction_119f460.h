// Source exposure: mixed (the pinned image listing; libpng 1.2.18 source).
// Code origin: adapted from pngrtran.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_init_read_transformations, png_read_transform_info, info_ptr, png_set_gamma, scrn_gamma, file_gamma: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1198da0.h"

void png_init_read_transformations(png_structp png_ptr);
void png_read_transform_info(png_structp png_ptr, png_infop info_ptr);
void png_set_gamma(png_structp png_ptr, double scrn_gamma, double file_gamma);
