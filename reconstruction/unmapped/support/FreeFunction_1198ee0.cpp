// Source exposure: mixed (pnggroup/libpng@413ed282, the published source of the bundled PNG library; the pinned image listing).
// Code origin: altered from pngread.c of libpng 1.2.18; the member offsets are checked against the pinned image listing.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// 0x1198ee0 png_set_read_status_fn
// CI hash: 0x1198ee0 png_set_read_status_fn
// Adapted bodies: png_set_read_status_fn, from pngread.c (pnggroup/libpng@413ed282, Libpng)
#include "FreeFunction_1198ee0.h"

// Sets the function to call after each row that is read; does nothing without a state.
void png_set_read_status_fn(png_structp png_ptr, png_read_status_ptr read_row_fn)
{
    if (png_ptr == nullptr) {
        return;
    }
    png_ptr->read_row_fn = read_row_fn;
}
