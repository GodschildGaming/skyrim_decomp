// Source exposure: mixed (pnggroup/libpng@413ed282, the published source of the bundled PNG library; the pinned image listing).
// Code origin: altered from pngread.c of libpng 1.2.18; the member offsets are checked against the pinned image listing.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_set_read_status_fn: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1197310.h"

extern "C" void png_set_read_status_fn(png_structp png_ptr, png_read_status_ptr read_row_fn);  // compared: 0x1198ee0
