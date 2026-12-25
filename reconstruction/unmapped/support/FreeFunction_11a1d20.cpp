// Source exposure: mixed (pnggroup/libpng@413ed282, the published source of the bundled PNG library; the pinned image listing).
// Code origin: altered from pngget.c of libpng 1.2.18; the member offsets are checked against the pinned image listing.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// 0x11a1d20 png_get_compression_buffer_size
// CI hash: 0x11a1d20 png_get_compression_buffer_size
// 0x11a2340 png_get_user_height_max
// CI hash: 0x11a2340 png_get_user_height_max
// 0x11a2350 png_get_user_width_max
// CI hash: 0x11a2350 png_get_user_width_max
// 0x11a2380 png_get_x_offset_microns
// CI hash: 0x11a2380 png_get_x_offset_microns
// 0x11a23a0 png_get_x_offset_pixels
// CI hash: 0x11a23a0 png_get_x_offset_pixels
// 0x11a23f0 png_get_y_offset_microns
// CI hash: 0x11a23f0 png_get_y_offset_microns
// 0x11a2410 png_get_y_offset_pixels
// CI hash: 0x11a2410 png_get_y_offset_pixels
// Adapted bodies: png_get_compression_buffer_size, png_get_user_height_max, png_get_user_width_max, png_get_x_offset_microns, png_get_x_offset_pixels, png_get_y_offset_microns, png_get_y_offset_pixels, from pngget.c (pnggroup/libpng@413ed282, Libpng)
#include "FreeFunction_11a1d20.h"

// Returns the size of the compression buffer, or 0 without a state.
png_uint_32 png_get_compression_buffer_size(png_structp png_ptr)
{
    return png_ptr != nullptr ? static_cast<png_uint_32>(png_ptr->zbuf_size) : 0;
}

// Returns the largest image height the caller allows, or 0 without a state.
png_uint_32 png_get_user_height_max(png_structp png_ptr)
{
    return png_ptr != nullptr ? png_ptr->user_height_max : 0;
}

// Returns the largest image width the caller allows, or 0 without a state.
png_uint_32 png_get_user_width_max(png_structp png_ptr)
{
    return png_ptr != nullptr ? png_ptr->user_width_max : 0;
}

// Returns the x offset of the image in micrometres; 0 when a pointer is null, the image has no offset or it is in another unit.
png_int_32 png_get_x_offset_microns(png_structp png_ptr, png_infop info_ptr)
{
    if (png_ptr != nullptr && info_ptr != nullptr) {
        if (info_ptr->valid & PNG_INFO_oFFs) {
            if (info_ptr->offset_unit_type != PNG_OFFSET_MICROMETER) {
                return 0;
            }
            return info_ptr->x_offset;
        }
    }
    return 0;
}

// Returns the x offset of the image in pixels; 0 when a pointer is null, the image has no offset or it is in another unit.
png_int_32 png_get_x_offset_pixels(png_structp png_ptr, png_infop info_ptr)
{
    if (png_ptr != nullptr && info_ptr != nullptr) {
        if (info_ptr->valid & PNG_INFO_oFFs) {
            if (info_ptr->offset_unit_type != PNG_OFFSET_PIXEL) {
                return 0;
            }
            return info_ptr->x_offset;
        }
    }
    return 0;
}

// Returns the y offset of the image in micrometres; 0 when a pointer is null, the image has no offset or it is in another unit.
png_int_32 png_get_y_offset_microns(png_structp png_ptr, png_infop info_ptr)
{
    if (png_ptr != nullptr && info_ptr != nullptr) {
        if (info_ptr->valid & PNG_INFO_oFFs) {
            if (info_ptr->offset_unit_type != PNG_OFFSET_MICROMETER) {
                return 0;
            }
            return info_ptr->y_offset;
        }
    }
    return 0;
}

// Returns the y offset of the image in pixels; 0 when a pointer is null, the image has no offset or it is in another unit.
png_int_32 png_get_y_offset_pixels(png_structp png_ptr, png_infop info_ptr)
{
    if (png_ptr != nullptr && info_ptr != nullptr) {
        if (info_ptr->valid & PNG_INFO_oFFs) {
            if (info_ptr->offset_unit_type != PNG_OFFSET_PIXEL) {
                return 0;
            }
            return info_ptr->y_offset;
        }
    }
    return 0;
}
