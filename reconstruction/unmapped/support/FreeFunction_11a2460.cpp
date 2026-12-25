// Source exposure: mixed (the pinned image listing; libpng 1.2.18 source).
// Code origin: adapted from pngset.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-gs.json
// Adapted bodies: every function here, from pnggroup/libpng@413ed282 pngset.c (Libpng); changed: conditional blocks resolved, debug output and commented-out code left out, portability macros replaced, indentation and parameter lists reformatted, a sentence added above functions that have no comment upstream.
// 0x11a2460 png_permit_empty_plte
// png_permit_empty_plte: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// empty_plte_permitted: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#include "FreeFunction_11a2460.h"

// Allows or forbids an empty palette chunk. (pngset.c:1064)
void png_permit_empty_plte(png_structp png_ptr, int empty_plte_permitted)
{
   /* This function is deprecated in favor of png_permit_mng_features()
      and will be removed from libpng-1.3.0 */
   if (png_ptr == NULL)
      return;
   png_ptr->mng_features_permitted = (png_byte)
     ((png_ptr->mng_features_permitted & (~(PNG_FLAG_MNG_EMPTY_PLTE))) |
     ((empty_plte_permitted & PNG_FLAG_MNG_EMPTY_PLTE)));
}
