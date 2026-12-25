// Source exposure: mixed (the pinned image listing; libpng 1.2.18 source).
// Code origin: adapted from pngget.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_get_cHRM, info_ptr, white_x, white_y, red_x, red_y, green_x, green_y, blue_x, blue_y, png_get_pCAL, purpose, X0, X1, type, nparams, units, params, png_get_pHYs: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// res_x, res_y, unit_type, png_get_pixel_aspect_ratio, png_get_sPLT, spalettes, png_get_tRNS, png_get_unknown_chunks, unknowns, png_get_x_pixels_per_meter: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1198da0.h"

png_uint_32 png_get_cHRM(png_structp png_ptr, png_infop info_ptr, double *white_x, double *white_y,
    double *red_x, double *red_y, double *green_x, double *green_y, double *blue_x, double *blue_y);
png_uint_32 png_get_pCAL(png_structp png_ptr, png_infop info_ptr, png_charp *purpose, png_int_32 *X0,
    png_int_32 *X1, int *type, int *nparams, png_charp *units, png_charpp *params);
png_uint_32 png_get_pHYs(png_structp png_ptr, png_infop info_ptr, png_uint_32 *res_x, png_uint_32 *res_y,
    int *unit_type);
float png_get_pixel_aspect_ratio(png_structp png_ptr, png_infop info_ptr);
png_uint_32 png_get_sPLT(png_structp png_ptr, png_infop info_ptr, png_sPLT_tpp spalettes);
png_uint_32 png_get_tRNS(png_structp png_ptr, png_infop info_ptr, png_bytep *trans, int *num_trans,
    png_color_16p *trans_values);
png_uint_32 png_get_unknown_chunks(png_structp png_ptr, png_infop info_ptr, png_unknown_chunkpp unknowns);
png_uint_32 png_get_x_pixels_per_meter(png_structp png_ptr, png_infop info_ptr);
