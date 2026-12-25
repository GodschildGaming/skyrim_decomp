// Source exposure: mixed (pnggroup/libpng@413ed282, the published source of the bundled PNG library; the pinned image listing).
// Code origin: altered from png.h, pngconf.h and png.c of libpng 1.2.18: the function of this unit and the types that it and the units including this file use, cut after the last member they need, with gaps for the members they do not use; the file is taken as an untyped pointer.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_struct_def, png_info_struct, png_structp, png_infop, png_uint_32, png_int_32, png_byte, png_size_t, png_voidp, png_bytep, png_const_charp: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_error_ptr, png_rw_ptr, png_user_transform_ptr, png_read_status_ptr, png_write_status_ptr, png_row_info_struct, png_row_infop: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// jmpbuf, error_fn, warning_fn, error_ptr, write_data_fn, read_data_fn, io_ptr, read_user_transform_fn, write_user_transform_fn, user_transform_ptr, user_transform_depth, user_transform_channels, mode, flags, transformations, zbuf, zbuf_size, zlib_level, zlib_method, zlib_window_bits, zlib_mem_level, zlib_strategy, read_row_fn, write_row_fn, compression_type, user_width_max, user_height_max: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// width, height, valid, rowbytes, x_offset, y_offset, offset_unit_type: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_FLAG_ZLIB_CUSTOM_STRATEGY, PNG_FLAG_ZLIB_CUSTOM_LEVEL, PNG_FLAG_ZLIB_CUSTOM_MEM_LEVEL, PNG_INFO_oFFs, PNG_OFFSET_PIXEL, PNG_OFFSET_MICROMETER: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_init_io: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// unk158, unk1D4, unk308, unk10: GUESS(low); regions that none of these units reads
#pragma once

#include <cstddef>
#include <cstdint>

typedef unsigned long  png_uint_32;
typedef long           png_int_32;
typedef unsigned char  png_byte;
typedef std::size_t    png_size_t;
typedef void*          png_voidp;
typedef png_byte*      png_bytep;
typedef const char*    png_const_charp;

struct png_struct_def;
struct png_row_info_struct;
typedef png_struct_def*      png_structp;
typedef png_row_info_struct* png_row_infop;

typedef void (*png_error_ptr)(png_structp, png_const_charp);
typedef void (*png_rw_ptr)(png_structp, png_bytep, png_size_t);
typedef void (*png_user_transform_ptr)(png_structp, png_row_infop, png_bytep);
typedef void (*png_read_status_ptr)(png_structp, png_uint_32, int);
typedef void (*png_write_status_ptr)(png_structp, png_uint_32, int);

// Bits of png_struct_def::flags: the caller chose this setting of the compression.
constexpr png_uint_32 PNG_FLAG_ZLIB_CUSTOM_STRATEGY = 0x0001;
constexpr png_uint_32 PNG_FLAG_ZLIB_CUSTOM_LEVEL = 0x0002;
constexpr png_uint_32 PNG_FLAG_ZLIB_CUSTOM_MEM_LEVEL = 0x0004;

// Bit of png_info_struct::valid: the image has an offset.
constexpr png_uint_32 PNG_INFO_oFFs = 0x0100;

// Units of the image offset.
constexpr png_byte PNG_OFFSET_PIXEL = 0;
constexpr png_byte PNG_OFFSET_MICROMETER = 1;

// The state of one reader or writer, up to the last member these units use.
struct png_struct_def
{
    alignas(16) std::uint8_t jmpbuf[0x100];          // 000, a jmp_buf in libpng; these units do not use it
    png_error_ptr          error_fn;                 // 100
    png_error_ptr          warning_fn;               // 108
    png_voidp              error_ptr;                // 110
    png_rw_ptr             write_data_fn;            // 118
    png_rw_ptr             read_data_fn;             // 120
    png_voidp              io_ptr;                   // 128
    png_user_transform_ptr read_user_transform_fn;   // 130
    png_user_transform_ptr write_user_transform_fn;  // 138
    png_voidp              user_transform_ptr;       // 140
    png_byte               user_transform_depth;     // 148
    png_byte               user_transform_channels;  // 149
    png_uint_32            mode;                     // 14C
    png_uint_32            flags;                    // 150
    png_uint_32            transformations;          // 154
    std::uint64_t          unk158[11];               // 158, the state of the compression library, whose type is not declared here
    png_bytep              zbuf;                     // 1B0
    png_size_t             zbuf_size;                // 1B8
    int                    zlib_level;               // 1C0
    int                    zlib_method;              // 1C4
    int                    zlib_window_bits;         // 1C8
    int                    zlib_mem_level;           // 1CC
    int                    zlib_strategy;            // 1D0
    std::uint8_t           unk1D4[0x124];            // 1D4, among others the image size, the row buffers, the palette and the gamma tables
    png_read_status_ptr    read_row_fn;              // 2F8
    png_write_status_ptr   write_row_fn;             // 300
    std::uint8_t           unk308[0x150];            // 308, among others the progressive reader and the optional transformations
    png_byte               compression_type;         // 458
    png_uint_32            user_width_max;           // 45C
    png_uint_32            user_height_max;          // 460
};
static_assert(offsetof(png_struct_def, io_ptr) == 0x128, "png_struct_def::io_ptr offset");
static_assert(offsetof(png_struct_def, flags) == 0x150, "png_struct_def::flags offset");
static_assert(offsetof(png_struct_def, zbuf_size) == 0x1B8, "png_struct_def::zbuf_size offset");
static_assert(offsetof(png_struct_def, zlib_level) == 0x1C0, "png_struct_def::zlib_level offset");
static_assert(offsetof(png_struct_def, zlib_mem_level) == 0x1CC, "png_struct_def::zlib_mem_level offset");
static_assert(offsetof(png_struct_def, zlib_strategy) == 0x1D0, "png_struct_def::zlib_strategy offset");
static_assert(offsetof(png_struct_def, read_row_fn) == 0x2F8, "png_struct_def::read_row_fn offset");
static_assert(offsetof(png_struct_def, write_row_fn) == 0x300, "png_struct_def::write_row_fn offset");
static_assert(offsetof(png_struct_def, user_width_max) == 0x45C, "png_struct_def::user_width_max offset");
static_assert(offsetof(png_struct_def, user_height_max) == 0x460, "png_struct_def::user_height_max offset");

// What is known about one image, up to the last member these units use.
struct png_info_struct
{
    png_uint_32  width;             // 00
    png_uint_32  height;            // 04
    png_uint_32  valid;             // 08
    png_uint_32  rowbytes;          // 0C
    std::uint8_t unk10[0x64];       // 10, among others the palette, the text, the time, the transparency and the background
    png_int_32   x_offset;          // 74
    png_int_32   y_offset;          // 78
    png_byte     offset_unit_type;  // 7C
};
static_assert(offsetof(png_info_struct, valid) == 0x08, "png_info_struct::valid offset");
static_assert(offsetof(png_info_struct, x_offset) == 0x74, "png_info_struct::x_offset offset");
static_assert(offsetof(png_info_struct, y_offset) == 0x78, "png_info_struct::y_offset offset");
static_assert(offsetof(png_info_struct, offset_unit_type) == 0x7C, "png_info_struct::offset_unit_type offset");
typedef png_info_struct* png_infop;

extern "C" void png_init_io(png_structp png_ptr, png_voidp fp);  // compared: 0x1197310
