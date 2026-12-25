// Source exposure: mixed (the pinned image listing; libpng 1.2.18 source).
// Code origin: adapted from pngtrans.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Resemblance: The origin check reports png_do_bgr (src/vs2010/f4c_14247e8e0.c:40) as similar to momusdigital/f4_decomp@ac7151ed, which holds the same library under its own licence; that file was not opened while drafting and nothing was adapted from it. The origin check reports png_do_invert (src/vs2010/f4c_14247e5d0.c:39) as similar to momusdigital/f4_decomp@ac7151ed, which holds the same library under its own licence; that file was not opened while drafting and nothing was adapted from it. The origin check reports png_do_packswap (src/vs2010/f4c_14247e6c0.c:42) as similar to momusdigital/f4_decomp@ac7151ed, which holds the same library under its own licence; that file was not opened while drafting and nothing was adapted from it.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-gs.json
// Adapted bodies: every function here, from pnggroup/libpng@413ed282 pngtrans.c (Libpng); changed: conditional blocks resolved, debug output and commented-out code left out, portability macros replaced, indentation and parameter lists reformatted, the file-local swap tables declared external.
// 0x11a70e0 png_do_bgr
// 0x11a71e0 png_do_invert
// 0x11a72b0 png_do_packswap
// 0x11a7320 png_do_strip_filler
// 0x11a7620 png_set_add_alpha
// 0x11a76a0 png_set_filler
// png_do_bgr, png_do_invert, png_do_packswap, png_do_strip_filler, png_set_add_alpha, png_set_filler: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// row_width, rp, i, save, istop, end, table, sp, dp, filler_loc: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#include "FreeFunction_11a70e0.h"

/* swaps red and blue bytes within a pixel */
// pngtrans.c:552
void png_do_bgr(png_row_infop row_info, png_bytep row)
{
   if ((row_info->color_type & PNG_COLOR_MASK_COLOR))
   {
      png_uint_32 row_width = row_info->width;
      if (row_info->bit_depth == 8)
      {
         if (row_info->color_type == PNG_COLOR_TYPE_RGB)
         {
            png_bytep rp;
            png_uint_32 i;

            for (i = 0, rp = row; i < row_width; i++, rp += 3)
            {
               png_byte save = *rp;
               *rp = *(rp + 2);
               *(rp + 2) = save;
            }
         }
         else if (row_info->color_type == PNG_COLOR_TYPE_RGB_ALPHA)
         {
            png_bytep rp;
            png_uint_32 i;

            for (i = 0, rp = row; i < row_width; i++, rp += 4)
            {
               png_byte save = *rp;
               *rp = *(rp + 2);
               *(rp + 2) = save;
            }
         }
      }
      else if (row_info->bit_depth == 16)
      {
         if (row_info->color_type == PNG_COLOR_TYPE_RGB)
         {
            png_bytep rp;
            png_uint_32 i;

            for (i = 0, rp = row; i < row_width; i++, rp += 6)
            {
               png_byte save = *rp;
               *rp = *(rp + 4);
               *(rp + 4) = save;
               save = *(rp + 1);
               *(rp + 1) = *(rp + 5);
               *(rp + 5) = save;
            }
         }
         else if (row_info->color_type == PNG_COLOR_TYPE_RGB_ALPHA)
         {
            png_bytep rp;
            png_uint_32 i;

            for (i = 0, rp = row; i < row_width; i++, rp += 8)
            {
               png_byte save = *rp;
               *rp = *(rp + 4);
               *(rp + 4) = save;
               save = *(rp + 1);
               *(rp + 1) = *(rp + 5);
               *(rp + 5) = save;
            }
         }
      }
   }
}

/* invert monochrome grayscale data */
// pngtrans.c:176
void png_do_invert(png_row_infop row_info, png_bytep row)
{
   /* This test removed from libpng version 1.0.13 and 1.2.0:
    *   if (row_info->bit_depth == 1 &&
    */
    if (row_info->color_type == PNG_COLOR_TYPE_GRAY)
    {
       png_bytep rp = row;
       png_uint_32 i;
       png_uint_32 istop = row_info->rowbytes;

       for (i = 0; i < istop; i++)
       {
          *rp = (png_byte)(~(*rp));
          rp++;
       }
    }
    else if (row_info->color_type == PNG_COLOR_TYPE_GRAY_ALPHA &&
       row_info->bit_depth == 8)
    {
       png_bytep rp = row;
       png_uint_32 i;
       png_uint_32 istop = row_info->rowbytes;

       for (i = 0; i < istop; i+=2)
       {
          *rp = (png_byte)(~(*rp));
          rp+=2;
       }
    }
    else if (row_info->color_type == PNG_COLOR_TYPE_GRAY_ALPHA &&
       row_info->bit_depth == 16)
    {
       png_bytep rp = row;
       png_uint_32 i;
       png_uint_32 istop = row_info->rowbytes;

       for (i = 0; i < istop; i+=4)
       {
          *rp = (png_byte)(~(*rp));
          *(rp+1) = (png_byte)(~(*(rp+1)));
          rp+=4;
       }
    }
}

/* swaps pixel packing order within bytes */
// pngtrans.c:362
void png_do_packswap(png_row_infop row_info, png_bytep row)
{
   if (row_info->bit_depth < 8)
   {
      png_bytep rp, end, table;

      end = row + row_info->rowbytes;

      if (row_info->bit_depth == 1)
         table = (png_bytep)onebppswaptable;
      else if (row_info->bit_depth == 2)
         table = (png_bytep)twobppswaptable;
      else if (row_info->bit_depth == 4)
         table = (png_bytep)fourbppswaptable;
      else
         return;

      for (rp = row; rp < end; rp++)
         *rp = table[*rp];
   }
}

/* remove filler or alpha byte(s) */
// pngtrans.c:394
void png_do_strip_filler(png_row_infop row_info, png_bytep row, png_uint_32 flags)
{
   png_bytep sp=row;
   png_bytep dp=row;
   png_uint_32 row_width=row_info->width;
   png_uint_32 i;

   if ((row_info->color_type == PNG_COLOR_TYPE_RGB ||
      (row_info->color_type == PNG_COLOR_TYPE_RGB_ALPHA &&
      (flags & PNG_FLAG_STRIP_ALPHA))) &&
      row_info->channels == 4)
   {
      if (row_info->bit_depth == 8)
      {
         /* This converts from RGBX or RGBA to RGB */
         if (flags & PNG_FLAG_FILLER_AFTER)
         {
            dp+=3; sp+=4;
            for (i = 1; i < row_width; i++)
            {
               *dp++ = *sp++;
               *dp++ = *sp++;
               *dp++ = *sp++;
               sp++;
            }
         }
         /* This converts from XRGB or ARGB to RGB */
         else
         {
            for (i = 0; i < row_width; i++)
            {
               sp++;
               *dp++ = *sp++;
               *dp++ = *sp++;
               *dp++ = *sp++;
            }
         }
         row_info->pixel_depth = 24;
         row_info->rowbytes = row_width * 3;
      }
      else /* if (row_info->bit_depth == 16) */
      {
         if (flags & PNG_FLAG_FILLER_AFTER)
         {
            /* This converts from RRGGBBXX or RRGGBBAA to RRGGBB */
            sp += 8; dp += 6;
            for (i = 1; i < row_width; i++)
            {
               *dp++ = *sp++;
               *dp++ = *sp++;
               *dp++ = *sp++;
               *dp++ = *sp++;
               *dp++ = *sp++;
               *dp++ = *sp++;
               sp += 2;
            }
         }
         else
         {
            /* This converts from XXRRGGBB or AARRGGBB to RRGGBB */
            for (i = 0; i < row_width; i++)
            {
               sp+=2;
               *dp++ = *sp++;
               *dp++ = *sp++;
               *dp++ = *sp++;
               *dp++ = *sp++;
               *dp++ = *sp++;
               *dp++ = *sp++;
            }
         }
         row_info->pixel_depth = 48;
         row_info->rowbytes = row_width * 6;
      }
      row_info->channels = 3;
   }
   else if ((row_info->color_type == PNG_COLOR_TYPE_GRAY ||
      (row_info->color_type == PNG_COLOR_TYPE_GRAY_ALPHA &&
      (flags & PNG_FLAG_STRIP_ALPHA))) &&
       row_info->channels == 2)
   {
      if (row_info->bit_depth == 8)
      {
         /* This converts from GX or GA to G */
         if (flags & PNG_FLAG_FILLER_AFTER)
         {
            for (i = 0; i < row_width; i++)
            {
               *dp++ = *sp++;
               sp++;
            }
         }
         /* This converts from XG or AG to G */
         else
         {
            for (i = 0; i < row_width; i++)
            {
               sp++;
               *dp++ = *sp++;
            }
         }
         row_info->pixel_depth = 8;
         row_info->rowbytes = row_width;
      }
      else /* if (row_info->bit_depth == 16) */
      {
         if (flags & PNG_FLAG_FILLER_AFTER)
         {
            /* This converts from GGXX or GGAA to GG */
            sp += 4; dp += 2;
            for (i = 1; i < row_width; i++)
            {
               *dp++ = *sp++;
               *dp++ = *sp++;
               sp += 2;
            }
         }
         else
         {
            /* This converts from XXGG or AAGG to GG */
            for (i = 0; i < row_width; i++)
            {
               sp += 2;
               *dp++ = *sp++;
               *dp++ = *sp++;
            }
         }
         row_info->pixel_depth = 16;
         row_info->rowbytes = row_width * 2;
      }
      row_info->channels = 1;
   }
   if (flags & PNG_FLAG_STRIP_ALPHA)
     row_info->color_type &= ~PNG_COLOR_MASK_ALPHA;
}

/* Added to libpng-1.2.7 */
// pngtrans.c:132
void png_set_add_alpha(png_structp png_ptr, png_uint_32 filler, int filler_loc)
{
   if(png_ptr == NULL) return;
   png_set_filler(png_ptr, filler, filler_loc);
   png_ptr->transformations |= PNG_ADD_ALPHA;
}

/* Add a filler byte on read, or remove a filler or alpha byte on write.
 * The filler type has changed in v0.95 to allow future 2-byte fillers
 * for 48-bit input data, as well as to avoid problems with some compilers
 * that don't like bytes as parameters.
 */
// pngtrans.c:99
void png_set_filler(png_structp png_ptr, png_uint_32 filler, int filler_loc)
{
   if(png_ptr == NULL) return;
   png_ptr->transformations |= PNG_FILLER;
   png_ptr->filler = (png_byte)filler;
   if (filler_loc == PNG_FILLER_AFTER)
      png_ptr->flags |= PNG_FLAG_FILLER_AFTER;
   else
      png_ptr->flags &= ~PNG_FLAG_FILLER_AFTER;

   /* This should probably go in the "do_read_filler" routine.
    * I attempted to do that in libpng-1.0.1a but that caused problems
    * so I restored it in libpng-1.0.2a
   */

   if (png_ptr->color_type == PNG_COLOR_TYPE_RGB)
   {
      png_ptr->usr_channels = 4;
   }

   /* Also I added this in libpng-1.0.2a (what happens when we expand
    * a less-than-8-bit grayscale to GA? */

   if (png_ptr->color_type == PNG_COLOR_TYPE_GRAY && png_ptr->bit_depth >= 8)
   {
      png_ptr->usr_channels = 2;
   }
}
