// Source exposure: mixed (pnggroup/libpng@413ed282, the published source of the bundled PNG library; the pinned image listing).
// Code origin: altered from pngget.c of libpng 1.2.18; the member offsets are checked against the pinned image listing.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_get_compression_buffer_size, png_get_user_height_max, png_get_user_width_max, png_get_x_offset_microns, png_get_x_offset_pixels, png_get_y_offset_microns, png_get_y_offset_pixels: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1197310.h"

extern "C" png_uint_32 png_get_compression_buffer_size(png_structp png_ptr);  // compared: 0x11a1d20
extern "C" png_uint_32 png_get_user_height_max(png_structp png_ptr);  // compared: 0x11a2340
extern "C" png_uint_32 png_get_user_width_max(png_structp png_ptr);  // compared: 0x11a2350
extern "C" png_int_32 png_get_x_offset_microns(png_structp png_ptr, png_infop info_ptr);  // compared: 0x11a2380
extern "C" png_int_32 png_get_x_offset_pixels(png_structp png_ptr, png_infop info_ptr);  // compared: 0x11a23a0
extern "C" png_int_32 png_get_y_offset_microns(png_structp png_ptr, png_infop info_ptr);  // compared: 0x11a23f0
extern "C" png_int_32 png_get_y_offset_pixels(png_structp png_ptr, png_infop info_ptr);  // compared: 0x11a2410
