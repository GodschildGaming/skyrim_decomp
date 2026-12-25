// Source exposure: mixed (pnggroup/libpng@413ed282, the published source of the bundled PNG library; the pinned image listing).
// Code origin: altered from png.c of libpng 1.2.18; the file is taken as an untyped pointer; the member offsets are checked against the pinned image listing.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// 0x1197310 png_init_io
// CI hash: 0x1197310 png_init_io
// Adapted bodies: png_init_io, from png.c (pnggroup/libpng@413ed282, Libpng)
#include "FreeFunction_1197310.h"

// Sets the file that the standard reading and writing functions use; does nothing without a state.
void png_init_io(png_structp png_ptr, png_voidp fp)
{
    if (png_ptr == nullptr) {
        return;
    }
    png_ptr->io_ptr = fp;
}
